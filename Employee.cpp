#include "Employee.h"
#include <iostream>
#include <stdexcept>

std::string Employee::checkedString(const std::string& value)
{
    if (value.find_first_not_of(" \t\n\r\f\v") == std::string::npos)
    {
        throw std::invalid_argument("Employee fields cannot be  blank.");
    }
    return value;
}

Employee::Employee(const std::string& name, const std::string& employeeNumber, const std::string& hireDate)
: name(checkedString(name)),employeeNumber(checkedString(employeeNumber)), hireDate(checkedString(hireDate))
{
}

std::string Employee::getName() const
{
    return name;
}

std::string Employee::getEmployeeNumber()const
{
    return employeeNumber;
}

std::string Employee::getHireDate() const
{
    return hireDate;
}

void Employee::setName(const std::string& name)
{
    this->name = checkedString(name);
}

void Employee::setEmployeeNumber(const std::string& employeeNumber)
{
    this->employeeNumber = checkedString(employeeNumber);
}

void Employee::setHireDate(const std::string& hireDate)
{
    this->hireDate = checkedString(hireDate);
}

void Employee::print(bool showRole) const
{
    std::cout << "Name: " << name << '\n';
    std::cout << "Employee number: " << employeeNumber << '\n';
    std::cout << "Hire date: " << hireDate << '\n';

    if (showRole)
    {
        std::cout << "Role: Employee\n";
    }
}

