//Seth Zaragoza
//4-13-2026
//COSC-1437-001
#include "employee.h"
using namespace std;

Employee::Employee(int id) : employeeID(id)
{

}
int Employee::getEmployeeID() const {return employeeID;}

FullTime::FullTime(int id, double b, double s) : Employee(id), bonus(b), salary(s) 
{

}

double FullTime::calculatePay()
{
    return salary + bonus;
}

void FullTime::print()
{
    std::cout << "Full time employee ID is: " << getEmployeeID() << std::endl;
    std::cout << "Their annual pay is: $" << std::fixed << std::setprecision(2) << calculatePay() << std::endl;
}
PartTime::PartTime(int id, double h, double r) : Employee(id), hours(h), rate(r) 
{

}
double PartTime::calculatePay()
{
    return hours * rate;
}

void PartTime::print()
{
    cout << "Part time employee ID is: " << getEmployeeID() << endl;
    cout << "Their weekly pay is: $" << fixed << setprecision(2) << calculatePay() << endl;
}