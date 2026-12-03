#pragma once
#include <string>
#include <iostream>

class Employee {
protected:                  // protected so derived classes can access them
    std::string name;
    int id;
public:
    Employee(std::string name, int id) : name(name), id(id) {}

    // virtual destructor
    virtual ~Employee() = default;

    // pure virtual (= 0) every subclass must override these
    virtual double calculateSalary() const = 0;
    virtual std::string getType() const = 0;

  
	void display() const; //gonna be written in the cpp file, so we just declare it here
};