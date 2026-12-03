#pragma once
#include "Employee.h"

class PartTimeEmployee : public Employee {
    double hourlyRate;
    int hoursWorked;

public:
    PartTimeEmployee(std::string name, int id, double hourlyRate, int hoursWorked);
    double calculateSalary() const override;
    std::string getType() const override;
};