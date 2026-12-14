#include "PartTimeEmployee.h"

double PartTimeEmployee::calculateSalary() const { return hourlyRate * hoursWorked; }
std::string PartTimeEmployee::getType() const { return "Part-Time"; }