
//number 12
#include <vector>
#include <iostream>
#include "FullTimeEmployee.h"
#include "PartTimeEmployee.h"
#include "Freelancer.h"

int main() {
    std::vector<Employee*> staff;

    staff.push_back(new FullTimeEmployee("Anna", 101, 3000));
    staff.push_back(new PartTimeEmployee("Ben", 102, 15, 80));
    staff.push_back(new Freelancer("Cara", 103, 500, 3));

    for (Employee* e : staff) //this is polymorphism, the base class pointer employee* is pointing to derived class objects and calling the display function
        e->display();

    for (Employee* e : staff) // works cuz the destructor is virtual
        delete e;
}

    for (Employee* e : staff)
        delete e;   // works cuz the destructor is virtual
}
