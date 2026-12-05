#ifndef PRODUCTIONWORKER_H
#define PRODUCTIONWORKER_H

#include "Employee.h"

// Invariant: Employee invariants hold.
// Shift must be 1 or 2.
// Hourly rate must be finite and nonnegative.

class ProductionWorker : public Employee
{
private:
    int shift;
    double hourlyRate;

    static int checkedShift(int value);
    static double checkedRate(double value);

public:

ProductionWorker(const std::string& name, const std::string& employeeNumber, const std::string& hireDate, int shift, double hourlyRate);

    //Accessors
    int getShift() const;
    double getHourlyRate() const;

    //Mutators
    void setShift(int shift);
    void setHourlyRate(double hourlyRate);

    //Print
    void print(bool showRole = true) const;
};

#endif