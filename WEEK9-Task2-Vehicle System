#include <iostream>
#include <string>
using namespace std;

class Vehicle
{
protected:
    string brand;
    int year;

public:
    void inputVehicle()
    {
        cout << "Enter vehicle brand: ";
        getline(cin, brand);

        cout << "Enter year of manufacture: ";
        cin >> year;
    }

    void displayVehicle()
    {
        cout << "Brand: " << brand << endl;
        cout << "Year of manufacture: " << year << endl;
    }
};

class Car : public Vehicle
{
private:
    int numberOfDoors;
    double engineCapacity;

public:
    void inputCar()
    {
        inputVehicle();

        cout << "Enter number of doors: ";
        cin >> numberOfDoors;

        cout << "Enter engine capacity: ";
        cin >> engineCapacity;
    }

    void displayCar()
    {
        displayVehicle();
        cout << "Number of doors: " << numberOfDoors << endl;
        cout << "Engine capacity: " << engineCapacity << endl;
    }
};

int main()
{
    Car car1;

    car1.inputCar();
    cout << "\nCar Details" << endl;
    car1.displayCar();

    return 0;
}
