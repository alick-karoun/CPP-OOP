#pragma once
#include "Employee.h"

class Freelancer : public Employee {
    double ratePerProject;
    int projectsCompleted;

public:
    Freelancer(std::string name, int id, double ratePerProject, int projectsCompleted);
    double calculateSalary() const override;
    std::string getType() const override;
};