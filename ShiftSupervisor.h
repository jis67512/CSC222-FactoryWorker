#ifndef SHIFTSUPERVISOR_H
#define SHIFTSUPERVISOR_H

#include "Employee.h"

// Invariant: Employee invariants hold.
// Annual salary and annual bonus must
// be finite and nonnegative.

class ShiftSupervisor : public Employee
{
private:
    double annualSalary;
    double annualBonus;

    static double checkedAmount(double value);

public:
    // Constructor
    ShiftSupervisor(const std::string& name, const std::string& employeeNumber, const std::string& hireDate, double annualSalary, double annualBonus);

    // Accessors
    double getAnnualSalary() const;
    double getAnnualBonus() const;

    // Mutators
    void setAnnualSalary(double annualSalary);
    void setAnnualBonus(double annualBonus);

    // Print
    void print(bool showRole = true) const;
};

#endif