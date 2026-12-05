#include <iostream>
#include <stdexcept>
#include "Employee.h"
#include "ProductionWorker.h"
#include "ShiftSupervisor.h"
#include "TeamLeader.h"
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

void testShiftSupervisorClass()
{
    ShiftSupervisor supervisor("Alice Smith", "SS001", "2022-05-01", 60000.0, 5000.0);

    supervisor.print();

    std::cout << "\n--- Testing Accessors ---\n";

    std::cout << supervisor.getName() << '\n';
    std::cout << supervisor.getEmployeeNumber() << '\n';
    std::cout << supervisor.getHireDate() << '\n';
    std::cout << supervisor.getAnnualSalary() << '\n';
    std::cout << supervisor.getAnnualBonus() << '\n';

    std::cout << "\n--- Testing Mutators ---\n";

    supervisor.setAnnualSalary(65000.0);
    supervisor.setAnnualBonus(6000.0);

    supervisor.print();

    std::cout << "\n--- Testing Invalid Salary ---\n";

    try
    {
        supervisor.setAnnualSalary(-10000.0);
        std::cout << "FAIL: Invalid salary accepted.\n";
    }
    catch (const std::invalid_argument& error)
    {
        std::cout << "PASS: " << error.what() << '\n';
    }

    std::cout << "\n--- Testing Invalid Bonus ---\n";

    try
    {
        supervisor.setAnnualBonus(-2000.0);
        std::cout << "FAIL: Invalid bonus accepted.\n";
    }
    catch (const std::invalid_argument& error)
    {
        std::cout << "PASS: " << error.what() << '\n';
    }

    std::cout << "\n--- Testing State Preservation ---\n";

std::cout << "Current salary: " << supervisor.getAnnualSalary() << '\n';

std::cout << "Current bonus: " << supervisor.getAnnualBonus() << '\n';

std::cout << "\n--- Testing Boundary Values ---\n";

supervisor.setAnnualSalary(0.0);
supervisor.setAnnualBonus(0.0);

supervisor.print();

std::cout << "\n--- Testing Invalid Supervisor Construction ---\n";

try
{
    ShiftSupervisor invalidSupervisor(
        "Alice Smith", "SS002",
        "2022-05-01", 60000.0, -2000.0);

    std::cout << "FAIL: Invalid bonus accepted.\n";
}
catch (const std::invalid_argument& error)
{
    std::cout << "PASS: " << error.what() << '\n';
}

std::cout << "\n--- Testing Nonfinite Salary ---\n";

try
{
    supervisor.setAnnualSalary(
        std::numeric_limits<double>::quiet_NaN());

    std::cout << "FAIL: NaN salary accepted.\n";
}
catch (const std::invalid_argument& error)
{
    std::cout << "PASS: " << error.what() << '\n';
}

std::cout << "Current salary: " << supervisor.getAnnualSalary() << '\n';
}

void testTeamLeaderClass()
{
    std::cout << "\n--- Testing TeamLeader ---\n";

    TeamLeader leader("Nia Lewis", "TL001", "2021-03-18", 1, 28.0, 450.0, 20.0, 14.0);

    leader.print();

    std::cout << "\n--- Testing Accessors ---\n";

std::cout << leader.getName() << '\n';
std::cout << leader.getEmployeeNumber() << '\n';
std::cout << leader.getHireDate() << '\n';

std::cout << leader.getShift() << '\n';
std::cout << leader.getHourlyRate() << '\n';

std::cout << leader.getMonthlyBonus() << '\n';
std::cout << leader.getRequiredHours() << '\n';
std::cout << leader.getAttendedHours() << '\n';

std::cout << "\n--- Testing Mutators ---\n";

leader.setMonthlyBonus(500.0);
leader.setRequiredHours(20.0);
leader.setAttendedHours(25.0);

leader.print();

std::cout << "\n--- Testing TeamLeader Function Hiding ---\n";

leader.print();

std::cout << '\n';

leader.ProductionWorker::print();

std::cout << "\n--- Testing Invalid Monthly Bonus ---\n";

try
{
    leader.setMonthlyBonus(-100.0);
    std::cout << "FAIL: Invalid monthly bonus accepted.\n";
}
catch (const std::invalid_argument& error)
{
    std::cout << "PASS: " << error.what() << '\n';
}

std::cout << "\n--- Testing Invalid Required Hours ---\n";

try
{
    leader.setRequiredHours(-5.0);
    std::cout << "FAIL: Invalid required hours accepted.\n";
}
catch (const std::invalid_argument& error)
{
    std::cout << "PASS: " << error.what() << '\n';
}

std::cout << "\n--- Testing Invalid Attended Hours ---\n";

try
{
    leader.setAttendedHours(-10.0);
    std::cout << "FAIL: Invalid attended hours accepted.\n";
}
catch (const std::invalid_argument& error)
{
    std::cout << "PASS: " << error.what() << '\n';
}

std::cout << "\n--- Testing State Preservation ---\n";

std::cout << "Current monthly bonus: " << leader.getMonthlyBonus() << '\n';

std::cout << "Current required hours: " << leader.getRequiredHours() << '\n';

std::cout << "Current attended hours: " << leader.getAttendedHours() << '\n';

std::cout << "\n--- Testing Boundary Values ---\n";

leader.setMonthlyBonus(0.0);
leader.setRequiredHours(0.0);
leader.setAttendedHours(0.0);

leader.print();

std::cout << "\n--- Testing Invalid TeamLeader Construction ---\n";

try
{
    TeamLeader invalidLeader(
        "Nia Lewis", "TL002", "2021-03-18",
        1, 28.0, 450.0, -20.0, 14.0);

    std::cout << "FAIL: Invalid training hours accepted.\n";
}
catch (const std::invalid_argument& error)
{
    std::cout << "PASS: " << error.what() << '\n';
}

std::cout << "\n--- Testing Nonfinite Training Hours ---\n";

try
{
    leader.setAttendedHours(
        std::numeric_limits<double>::infinity());

    std::cout << "FAIL: Infinite hours accepted.\n";
}
catch (const std::invalid_argument& error)
{
    std::cout << "PASS: " << error.what() << '\n';
}

std::cout << "Current attended hours: " << leader.getAttendedHours() << '\n';

std::cout << "\n--- Testing Inherited Worker Invariant ---\n";

try
{
    TeamLeader invalidLeader(
        "Nia Lewis", "TL003", "2021-03-18",
        3, 28.0, 450.0, 20.0, 14.0);

    std::cout << "FAIL: Invalid shift accepted.\n";
}
catch (const std::invalid_argument& error)
{
    std::cout << "PASS: " << error.what() << '\n';
}

std::cout << "\n--- Testing Inherited Employee Invariant ---\n";

try
{
    TeamLeader invalidLeader(
        "", "TL004", "2021-03-18",
        1, 28.0, 450.0, 20.0, 14.0);

    std::cout << "FAIL: Blank name accepted.\n";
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
    testShiftSupervisorClass();
    testTeamLeaderClass();

    return 0;
}