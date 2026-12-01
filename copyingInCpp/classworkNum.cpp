#include <iostream>

class Number{
public:
    int* ptr; //composition
public:
    Number(){ptr= new int(0);} //default
    Number(int*& ptr): ptr(ptr){}
    Number(int number): ptr(new int(number)) {}
    Number(const Number& that){
        this->ptr=new int(*that.ptr);
    }


    ~Number(){delete ptr;}
}

int main(){
    Number n1;
    std::cout<< *n1.ptr
    return 0;
}