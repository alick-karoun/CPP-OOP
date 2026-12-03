#include "FullTimeEmployee.h"

FullTimeEmployee::FullTimeEmployee(std::string name, int id, double monthlySalary): Employee(name, id), monthlySalary(monthlySalary) {}

double FullTimeEmployee::calculateSalary() const { return monthlySalary; }
std::string FullTimeEmployee::getType() const { return "Full-Time"; }