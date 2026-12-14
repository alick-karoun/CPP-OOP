#include "Employee.h"
#include <iostream>


void Employee::display() const { // the display function is here since it isnt pure virtual
    std::cout << "[" << getType() << "] " << name << " (ID: " << id << ") -> $" << calculateSalary() << "\n";
}