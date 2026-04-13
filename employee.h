//Seth Zaragoza
//4-13-2026
//COSC-1437-001
#pragma once
#ifndef EMPLOYEE_H
#define EMPLOYEE_H
#include <iostream>
#include <iomanip>
#include <string>

class Employee
{
protected:
    int employeeID;

public:
    Employee(int id);
    virtual ~Employee()
    {

    }
    int getEmployeeID() const;
    virtual double calculatePay() = 0;
    virtual void print() = 0;
};

class FullTime : public Employee
{
private:
    double bonus;
    double salary;

public:
    FullTime(int id, double b, double s);
    double calculatePay() override;
    void print() override;
};

class PartTime : public Employee 
{
private:
    double hours;
    double rate;

public:
    PartTime(int id, double h, double r);
    double calculatePay() override;
    void print() override;
};

#endif