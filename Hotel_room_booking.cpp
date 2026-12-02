#include <iostream>
using namespace std;

class HotelBooking
{
private:
    string guestName;
    int roomNumber;
    int daysBooked;

public:
    // Constructor
    HotelBooking(string name, int room, int days)
    {
        guestName = name;
        roomNumber = room;
        daysBooked = days;

        cout << "Room booking confirmed!" << endl;
    }

    // Display booking details
    void displayBooking()
    {
        cout << "\nGuest Name: " << guestName << endl;
        cout << "Room Number: " << roomNumber << endl;
        cout << "Days Booked: " << daysBooked << endl;
    }

    // Destructor
    ~HotelBooking()
    {
        cout << "Booking ended, room released!" << endl;
    }
};

int main()
{
    HotelBooking guest1("Leon", 205, 7);

    guest1.displayBooking();

    return 0;
}