#include <iostream>

class Number{
public:
    int* ptr; //composition
public:
    Number(){ptr= new int(0);}
    Number(int number){ptr=new int(number);}
    ~Number(){delete ptr;}
}

int main(){
    Number n1;
    std::cout<< *n1.ptr
    return 0;
}