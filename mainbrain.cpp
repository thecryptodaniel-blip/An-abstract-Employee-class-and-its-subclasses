//Seth Zaragoza
//4-13-2026
//COSC-1437-001
#include "employee.h"
#include <iostream>

int main() 
{
    PartTime* somePartTimeEmployee = new PartTime(4927, 16.25, 14.0);
    FullTime* someFullTimeEmployee = new FullTime(2058, 2010.5, 50101.0);

    somePartTimeEmployee->print();
    std::cout << std::endl;
    someFullTimeEmployee->print();
    delete somePartTimeEmployee;
    delete someFullTimeEmployee;

    return 0;
}