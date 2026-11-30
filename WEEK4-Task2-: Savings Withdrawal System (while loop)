
#include <iostream>
using namespace std;

int main()
{
    double balance, withdrawal;

    cout << "Enter account balance: ";
    cin >> balance;

    while (balance > 0)
    {
        cout << "Enter withdrawal amount: ";
        cin >> withdrawal;

        if (withdrawal > balance)
        {
            cout << "Insufficient balance. Withdrawal stopped." << endl;
            break;
        }

        balance = balance - withdrawal;
        cout << "Remaining balance: " << balance << endl;

        if (balance == 0)
        {
            cout << "Balance is zero. Withdrawal stopped." << endl;
            break;
        }
    }

    return 0;
}
