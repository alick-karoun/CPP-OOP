#include "Freelancer.h"

Freelancer::Freelancer(std::string name, int id, double ratePerProject, int projectsCompleted) : Employee(name, id), ratePerProject(ratePerProject), projectsCompleted(projectsCompleted) {}

double Freelancer::calculateSalary() const { return ratePerProject * projectsCompleted; }
std::string Freelancer::getType() const { return "Freelancer"; }