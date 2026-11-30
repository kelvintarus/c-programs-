#include <iostream>
using namespace std;

class Payment
{
public:
    void processPayment(int amount)
    {
        cout << "Cash payment amount: " << amount << endl;
    }

    void processPayment(double amount, double fee)
    {
        cout << "Card final payment: " << amount + fee << endl;
    }

    void processPayment(double amount, double fee, double discount)
    {
        cout << "Mobile payment final amount: "
             << amount + fee - discount << endl;
    }
};

int main()
{
    Payment payment1;

    payment1.processPayment(1000);
    payment1.processPayment(1000.0, 50.0);
    payment1.processPayment(1000.0, 50.0, 100.0);

    return 0;
}

