#include "ProductionWorker.h"
#include <iostream>
#include <stdexcept>
#include <cmath>

// Validate shift
int ProductionWorker::checkedShift(int value)
{
    if (value != 1 && value != 2)
    {
        throw std::invalid_argument("Shift must be 1 or 2.");
    }

    return value;
}

// Validate hourly rate
double ProductionWorker::checkedRate(double value)
{
    if (!std::isfinite(value) || value < 0)
    {
        throw std::invalid_argument(
            "Hourly rate must be finite and nonnegative.");
    }

    return value;
}

// Constructor
ProductionWorker::ProductionWorker(
    const std::string& name,
    const std::string& employeeNumber,
    const std::string& hireDate,
    int shift,
    double hourlyRate)
    : Employee(name, employeeNumber, hireDate), shift(checkedShift(shift)), hourlyRate(checkedRate(hourlyRate))
{
}

// Accessors
int ProductionWorker::getShift() const
{
    return shift;
}

double ProductionWorker::getHourlyRate() const
{
    return hourlyRate;
}

// Mutators
void ProductionWorker::setShift(int shift)
{
    this->shift = checkedShift(shift);
}

void ProductionWorker::setHourlyRate(double hourlyRate)
{
    this->hourlyRate = checkedRate(hourlyRate);
}

void ProductionWorker::print(bool showRole) const
{
    Employee::print(false);

    std::cout << "Shift: " << shift << '\n';
    std::cout << "Hourly rate: " << hourlyRate << '\n';

    if (showRole)
    {
        std::cout << "Role: Production Worker\n";
    }
}
