#include <iostream>
#include <string>
using namespace std;

class Employee
{
private:
    string employeeName, employeeID;
    double basicSalary;

public:
    void setEmployeeDetails()
    {
        cout << "Enter employee name: ";
        getline(cin, employeeName);

        cout << "Enter employee ID: ";
        getline(cin, employeeID);

        cout << "Enter basic salary: ";
        cin >> basicSalary;
    }

    double calculateSalary()
    {
        return basicSalary + (0.10 * basicSalary);
    }

    void displayEmployeeDetails()
    {
        cout << "\nEmployee Details" << endl;
        cout << "Name: " << employeeName << endl;
        cout << "Employee ID: " << employeeID << endl;
        cout << "Basic Salary: " << basicSalary << endl;
        cout << "Net Salary: " << calculateSalary() << endl;
    }
};

int main()
{
    Employee employee1;

    employee1.setEmployeeDetails();
    employee1.displayEmployeeDetails();

    return 0;
}
