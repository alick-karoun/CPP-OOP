#pragma once
#include "Employee.h"

class FullTimeEmployee : public Employee {
    double monthlySalary;

public:
    FullTimeEmployee(std::string name, int id, double monthlySalary);
	double calculateSalary() const override; //override the pure virtual function from Employee
    std::string getType() const override; //same here
};