#include "Freelancer.h"

double Freelancer::calculateSalary() const { return ratePerProject * projectsCompleted; }
std::string Freelancer::getType() const { return "Freelancer"; }