#include <iostream>

class Bird{
private:
    std::string name;
public:
    Bird(){}
    Bird( const std::string& name) : name(name){}
    Bird(Bird& that): name(that.name){}

    
    Bird& operator  = (Bird& that){
        this->name = that.name;
        return *that;
    }


    ~Bird(){}
}

int main(){
    Bird chicken; //defualt
    Bird swan ("Black swan"); // parameterized
    // Bird kfc= chicken; //copy
    return 0;
}