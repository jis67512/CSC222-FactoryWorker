#ifndef EMPLOYEE_H
#define EMPLOYEE_H

#include <string>

// Invariant: name, employee number, and hire date.
// must be nonblank string.
class Employee
{
    private:
    std::string name;
    std::string employeeNumber;
    std::string hireDate;

    static std::string checkedString(const std::string& value);

    public:
    Employee(const std::string& name, const std::string& employeeNumber, const std::string& hireDate);

    //Accessors
    std::string getName() const;
    std::string getEmployeeNumber() const;
    std::string getHireDate() const;

    //Mutators
    void setName(const std::string& name);
    void setEmployeeNumber(const std::string& employeeNumber);
    void setHireDate(const std::string& hireDate);

    //Print
    void print(bool showRole = true) const;
};

#endif