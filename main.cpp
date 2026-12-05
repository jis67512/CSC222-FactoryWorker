#include <iostream>
#include <stdexcept>
#include "Employee.h"
#include "ProductionWorker.h"
#include <limits>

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

void testProductionWorkerClass()
{
    ProductionWorker worker("John Doe", "PW001", "2023-01-01", 1, 20.0);

    worker.print();

    std::cout << "\n--- Testing Accessors ---\n";

    std::cout << worker.getName() << '\n';
    std::cout << worker.getEmployeeNumber() << '\n';
    std::cout << worker.getHireDate() << '\n';
    std::cout << worker.getShift() << '\n';
    std::cout << worker.getHourlyRate() << '\n';

    std::cout << "\n--- Testing Mutators ---\n";

    worker.setShift(2);
    worker.setHourlyRate(25.0);

    worker.print();

    std::cout << "\n--- Testing Invalid Shift ---\n";

    try
    {
        worker.setShift(3);
        std::cout << "FAIL: Invalid shift accepted.\n";
    }
    catch (const std::invalid_argument& error)
    {
        std::cout << "PASS: " << error.what() << '\n';
    }

    std::cout << "\n--- Testing Invalid Hourly Rate ---\n";

    try
    {
        worker.setHourlyRate(-5.0);
        std::cout << "FAIL: Invalid hourly rate accepted.\n";
    }
    catch (const std::invalid_argument& error)
    {
        std::cout << "PASS: " << error.what() << '\n';
    }

    std::cout << "\n--- Testing State Preservation ---\n";

std::cout << "Current shift: " << worker.getShift() << '\n';

std::cout << "Current hourly rate: " << worker.getHourlyRate() << '\n';

std::cout << "\n--- Testing Boundary Value ---\n";

worker.setHourlyRate(0.0);
std::cout << "Hourly rate: " << worker.getHourlyRate() << '\n';

std::cout << "\n--- Testing Function Hiding ---\n";

worker.print();

std::cout << '\n';

worker.Employee::print();

std::cout << "\n--- Testing Night Worker ---\n";

ProductionWorker nightWorker("Luis Rivera", "PW002", "2022-08-10", 2, 25.75);

nightWorker.print();

std::cout << "\n--- Testing Invalid Worker Construction ---\n";

try
{
    ProductionWorker invalidWorker("John Doe", "PW003", "2023-01-01", 0, 20.0);

    std::cout << "FAIL: Invalid shift accepted.\n";
}
catch (const std::invalid_argument& error)
{
    std::cout << "PASS: " << error.what() << '\n';
}

std::cout << "\n--- Testing Nonfinite Rate ---\n";

try
{
    worker.setHourlyRate(
        std::numeric_limits<double>::infinity());

    std::cout << "FAIL: Infinite rate accepted.\n";
}
catch (const std::invalid_argument& error)
{
    std::cout << "PASS: " << error.what() << '\n';
}

std::cout << "Current hourly rate: " << worker.getHourlyRate() << '\n';

std::cout << "\n--- Testing Inherited Invariant ---\n";

try
{
    ProductionWorker invalidWorker("", "PW004", "2023-01-01", 1, 20.0);

    std::cout << "FAIL: Blank employee name accepted.\n";
}
catch (const std::invalid_argument& error)
{
    std::cout << "PASS: " << error.what() << '\n';
}
}

int main()
{
    testEmployeeClass();
    testProductionWorkerClass();

    return 0;
}