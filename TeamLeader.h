#ifndef TEAMLEADER_H
#define TEAMLEADER_H

#include "ProductionWorker.h"

// Invariant: Employee and ProductionWorker invariants hold.
// Monthly bonus, required hours, and attended hours
// must be finite and nonnegative.
// Attended hours may exceed required hours.

class TeamLeader : public ProductionWorker
{
private:
    double monthlyBonus;
    double requiredHours;
    double attendedHours;

    static double checkedAmount(double value);

public:

    TeamLeader(const std::string& name, const std::string& employeeNumber, const std::string& hireDate, int shift, double hourlyRate, double monthlyBonus, double requiredHours, double attendedHours);

    // Accessors
    double getMonthlyBonus() const;
    double getRequiredHours() const;
    double getAttendedHours() const;

    // Mutators
    void setMonthlyBonus(double monthlyBonus);
    void setRequiredHours(double requiredHours);
    void setAttendedHours(double attendedHours);

    // Print
    void print(bool showRole = true) const;
};

#endif