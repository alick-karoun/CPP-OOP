//game character system

#include <iostream>

class Character{
protected:
    std::string name;
    int health;
    int damage;
public:
    Character(){};
    ~Character(){};

    virtual void attack() const = 0;
    virtual void defend() const =0;
    virtual void displayStatus() const=0;
}

class Warrior:public Character{
public:
    virtual void attack() const override{
        std::cout<<"Warrior attack";
    }

    virtual void defend() override{
        std::cout<<"Warrior defend";
    }

    
}

class Mage: public Character{
public:
    virtual void attack() const override{
        std::cout<<"Mage attack";
    }

    virtual void defend() override{
        std::cout<<"Mage defend";
    }


}

class Archer : public Character{
public:
    virtual void attack() const override{
        std::cout<<"Archer attack";
    }

    virtual void defend() override{
        std::cout<<"Archer defend";
    }
}

int main(){
    
    return 0;
}