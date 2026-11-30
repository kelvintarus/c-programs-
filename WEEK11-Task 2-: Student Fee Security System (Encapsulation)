#include <iostream>
#include <string>
using namespace std;

class Student
{
private:
    string name, admissionNumber;
    double feeBalance;

public:
    void inputStudentData()
    {
        cout << "Enter student name: ";
        getline(cin, name);

        cout << "Enter admission number: ";
        getline(cin, admissionNumber);

        cout << "Enter fee balance: ";
        cin >> feeBalance;
    }

    void makePayment()
    {
        double payment;

        cout << "Enter payment amount: ";
        cin >> payment;

        if (payment > 0 && payment <= feeBalance)
        {
            feeBalance -= payment;
            cout << "Payment successful." << endl;
        }
        else if (payment > feeBalance)
        {
            cout << "Payment is greater than the fee balance." << endl;
        }
        else
        {
            cout << "Invalid payment amount." << endl;
        }
    }

    void displayStatus()
    {
        cout << "\nStudent Fee Status" << endl;
        cout << "Name: " << name << endl;
        cout << "Admission Number: " << admissionNumber << endl;
        cout << "Remaining Fee Balance: " << feeBalance << endl;
    }
};

int main()
{
    Student student1;

    student1.inputStudentData();
    student1.makePayment();
    student1.displayStatus();

    return 0;
}

