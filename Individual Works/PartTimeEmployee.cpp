#include "PartTimeEmployee.h"

PartTimeEmployee::PartTimeEmployee(std::string name, int id, double hourlyRate, int hoursWorked): Employee(name, id), hourlyRate(hourlyRate), hoursWorked(hoursWorked) {}

double PartTimeEmployee::calculateSalary() const { return hourlyRate * hoursWorked; }
std::string PartTimeEmployee::getType() const { return "Part-Time"; }