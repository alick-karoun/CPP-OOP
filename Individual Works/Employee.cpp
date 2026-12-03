#include "Employee.h"
#include <iostream>

Employee::Employee(std::string name, int id) : name(name), id(id) {} //parameterized constructor

void Employee::display() const { // the display function is here since it isnt pure virtual
    std::cout << "[" << getType() << "] "
        << name << " (ID: " << id << ") -> $"
        << calculateSalary() << "\n";
}