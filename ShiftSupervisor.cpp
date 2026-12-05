#include "ShiftSupervisor.h"
#include <iostream>
#include <stdexcept>
#include <cmath>

double ShiftSupervisor::checkedAmount(double value)
{
    if (!std::isfinite(value) || value < 0)
    {
        throw std::invalid_argument(
            "Salary and bonus must be finite and nonnegative.");
    }

    return value;
}

ShiftSupervisor::ShiftSupervisor(const std::string& name, const std::string& employeeNumber, const std::string& hireDate, double annualSalary, double annualBonus)
    : Employee(name, employeeNumber, hireDate), annualSalary(checkedAmount(annualSalary)), annualBonus(checkedAmount(annualBonus))
{
}

double ShiftSupervisor::getAnnualSalary() const
{
    return annualSalary;
}

double ShiftSupervisor::getAnnualBonus() const
{
    return annualBonus;
}

void ShiftSupervisor::setAnnualSalary(double annualSalary)
{
    this->annualSalary = checkedAmount(annualSalary);
}

void ShiftSupervisor::setAnnualBonus(double annualBonus)
{
    this->annualBonus = checkedAmount(annualBonus);
}

void ShiftSupervisor::print(bool showRole) const
{
    Employee::print(false);

    std::cout << "Annual salary: " << annualSalary << '\n';
    std::cout << "Annual bonus: " << annualBonus << '\n';

    if (showRole)
    {
        std::cout << "Role: Shift Supervisor\n";
    }
}