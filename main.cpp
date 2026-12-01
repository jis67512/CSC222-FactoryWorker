#include <iostream>
#include <stdexcept>
#include "Employee.h"

void testEmployeeClass()
{
    Employee employee("Maya Chen", "E101", "2024-04-15");

    employee.print();

    std::cout << "\n--- Testing Accessors ---\n";

    std::cout << employee.getName() << '\n';
    std::cout << employee.getEmployeeNumber() << '\n';
    std::cout << employee.getHireDate() << '\n';

    std::cout << "\n--- Testing Mutators ---\n";

    employee.setName("Maya Johnson");
    employee.setEmployeeNumber("E102");
    employee.setHireDate("2025-01-15");

    employee.print();

    std::cout << "\n--- Testing Invalid Constructor ---\n";

    try
    {
        Employee invalidEmployee("   ", "E103", "2025-01-15");

        std::cout << "FAIL: Invalid employee accepted.\n";
    }
    catch (const std::invalid_argument& error)
    {
        std::cout << "PASS: " << error.what() << '\n';
    }

    std::cout << "\n--- Testing Invalid Setter ---\n";

    try
    {
        employee.setName("   ");

        std::cout << "FAIL: Invalid name accepted.\n";
    }
    catch (const std::invalid_argument& error)
    {
        std::cout << "PASS: " << error.what() << '\n';
    }

    std::cout << "Current name: " << employee.getName() << '\n';
    
    std::cout << "\n--- Testing Invalid Employee Number ---\n";

    try
    {
        Employee invalidEmployee("Maya Chen", "", "2024-04-15");
        std::cout << "FAIL: Invalid employee number accepted.\n";
    }
    catch (const std::invalid_argument& error)
    {
        std::cout << "PASS: " << error.what() << '\n';
    }

    std::cout << "\n--- Testing Invalid Hire Date ---\n";

    try
    {
        Employee invalidEmployee("Maya Chen", "E101", "   ");
        std::cout << "FAIL: Invalid hire date accepted.\n";
    }
    catch (const std::invalid_argument& error)
    {
        std::cout << "PASS: " << error.what() << '\n';
    }
}

int main()
{
    testEmployeeClass();

    return 0;
}