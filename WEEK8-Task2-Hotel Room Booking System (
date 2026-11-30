#include <iostream>
#include <string>
using namespace std;

class RoomBooking
{
private:
    string guestName;
    int roomNumber, daysBooked;

public:
    RoomBooking(string guest, int room, int days)
    {
        guestName = guest;
        roomNumber = room;
        daysBooked = days;
        cout << "Room booking confirmed" << endl;
    }

    void displayBooking()
    {
        cout << "\nBooking Details" << endl;
        cout << "Guest Name: " << guestName << endl;
        cout << "Room Number: " << roomNumber << endl;
        cout << "Days Booked: " << daysBooked << endl;
    }

    ~RoomBooking()
    {
        cout << "Booking ended, room released" << endl;
    }
};

int main()
{
    string guest;
    int room, days;

    cout << "Enter guest name: ";
    getline(cin, guest);

    cout << "Enter room number: ";
    cin >> room;

    cout << "Enter number of days booked: ";
    cin >> days;

    RoomBooking booking1(guest, room, days);
    booking1.displayBooking();

    return 0;
}
