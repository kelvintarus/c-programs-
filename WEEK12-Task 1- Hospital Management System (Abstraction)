#include <iostream>
#include <string>
using namespace std;

class MedicalStaff
{
protected:
    string staffName, staffID;

public:
    void inputDetails()
    {
        cout << "Enter staff name: ";
        getline(cin, staffName);

        cout << "Enter staff ID: ";
        getline(cin, staffID);
    }

    void displayDetails()
    {
        cout << "Staff Name: " << staffName << endl;
        cout << "Staff ID: " << staffID << endl;
    }

    virtual double calculateSalary() = 0;
};

class Doctor : public MedicalStaff
{
private:
    double basicSalary, allowance;

public:
    void inputDoctor()
    {
        inputDetails();
        cout << "Enter basic salary: ";
        cin >> basicSalary;

        cout << "Enter allowance: ";
        cin >> allowance;
    }

    double calculateSalary() override
    {
        return basicSalary + allowance;
    }
};

class Nurse : public MedicalStaff
{
private:
    double basicSalary, overtimePay;

public:
    void inputNurse()
    {
        inputDetails();
        cout << "Enter basic salary: ";
        cin >> basicSalary;

        cout << "Enter overtime pay: ";
        cin >> overtimePay;
    }

    double calculateSalary() override
    {
        return basicSalary + overtimePay;
    }
};

int main()
{
    Doctor doctor1;
    Nurse nurse1;

    cout << "\nDoctor details" << endl;
    doctor1.inputDoctor();
    doctor1.displayDetails();
    cout << "Doctor salary: " << doctor1.calculateSalary() << endl;

    cin.ignore();

    cout << "\nNurse details" << endl;
    nurse1.inputNurse();
    nurse1.displayDetails();
    cout << "Nurse salary: " << nurse1.calculateSalary() << endl;

    return 0;
}

