
#include <iostream>
#include <string>
using namespace std;

class BankAccount
{
private:
    string accountHolder;
    string accountNumber;
    double accountBalance;

public:
    BankAccount(string holder, string number, double balance)
    {
        accountHolder = holder;
        accountNumber = number;
        accountBalance = balance;
        cout << "Account successfully created" << endl;
    }

    void displayAccount()
    {
        cout << "\nAccount Details" << endl;
        cout << "Account Holder: " << accountHolder << endl;
        cout << "Account Number: " << accountNumber << endl;
        cout << "Account Balance: " << accountBalance << endl;
    }

    ~BankAccount()
    {
        cout << "Account closed successfully" << endl;
    }
};

int main()
{
    string holder, number;
    double balance;

    cout << "Enter account holder name: ";
    getline(cin, holder);

    cout << "Enter account number: ";
    getline(cin, number);

    cout << "Enter account balance: ";
    cin >> balance;

    BankAccount account1(holder, number, balance);
    account1.displayAccount();

    return 0;
}
