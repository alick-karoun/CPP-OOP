//number 12

#include <vector>
#include <iostream>
#include "FullTimeEmployee.h"
#include "PartTimeEmployee.h"
#include "Freelancer.h"

int main() {
    std::vector<Employee*> staff;

    staff.push_back(new FullTimeEmployee("Anna", 101, 3000));
    staff.push_back(new PartTimeEmployee("Ben", 102, 15, 80));
    staff.push_back(new Freelancer("Cara", 103, 500, 3));

    for (size_t i = 0; i < staff.size(); i++) { //this is polymorphism,staff[i]->display(), gives three different outputs because the objects are different types.
    	staff[i]->display();
	}

    for (size_t i = 0; i < staff.size(); i++)
    	delete staff[i];
	}