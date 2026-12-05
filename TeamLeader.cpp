#include "TeamLeader.h"
#include <iostream>
#include <stdexcept>
#include <cmath>

double TeamLeader::checkedAmount(double value)
{
    if (!std::isfinite(value) || value < 0)
    {
        throw std::invalid_argument(
            "Bonus and training hours must be finite and nonnegative.");
    }

    return value;
}

TeamLeader::TeamLeader(const std::string& name, const std::string& employeeNumber, const std::string& hireDate, int shift, double hourlyRate, double monthlyBonus, double requiredHours, double attendedHours)
    : ProductionWorker(name, employeeNumber, hireDate, shift, hourlyRate), monthlyBonus(checkedAmount(monthlyBonus)), requiredHours(checkedAmount(requiredHours)), attendedHours(checkedAmount(attendedHours))
{
}

double TeamLeader::getMonthlyBonus() const
{
    return monthlyBonus;
}

double TeamLeader::getRequiredHours() const
{
    return requiredHours;
}

double TeamLeader::getAttendedHours() const
{
    return attendedHours;
}

void TeamLeader::setMonthlyBonus(double monthlyBonus)
{
    this->monthlyBonus = checkedAmount(monthlyBonus);
}

void TeamLeader::setRequiredHours(double requiredHours)
{
    this->requiredHours = checkedAmount(requiredHours);
}

void TeamLeader::setAttendedHours(double attendedHours)
{
    this->attendedHours = checkedAmount(attendedHours);
}

void TeamLeader::print(bool showRole) const
{
    ProductionWorker::print(false);

    std::cout << "Monthly bonus: " << monthlyBonus << '\n';
    std::cout << "Required training hours: " << requiredHours << '\n';
    std::cout << "Attended training hours: " << attendedHours << '\n';

    if (showRole)
    {
        std::cout << "Role: Team Leader\n";
    }
}