#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

class Room
{
    int roomNumber;
    string *roomType;
    float pricePerNight;

public:
    static int reservedRooms;
    Room()
    {
        roomNumber = 0;
        roomType = new string("non-AC");
        pricePerNight = 599.99;
        reservedRooms++;
    }

    Room(int rNo, string *rType, float price)
    {
        roomNumber = rNo;
        roomType = rType;
        pricePerNight = price;
        reservedRooms++;
    }

    void display()
    {
        cout << "Room Number: " << roomNumber << endl;
        cout << "Room Type: " << *roomType << endl;
        cout << "Price per Night: " << pricePerNight << endl;
    }
    void totalReservedRooms()
    {
        cout << "Total Reserved Rooms: " << reservedRooms << endl;
    }
};
int Room::reservedRooms = 0;
class ReservationSystem
{
    vector<Room *> rooms;
    int roomNumber;
    string *roomType;
    float pricePerNight;
public:
    void reservationDetails()
    {
        cout << "Enter Room Number: ";
        cin >> roomNumber;
        cout << "Enter Room Type (AC/non-AC): ";
        string rt;
        cin >> rt;
        roomType = new string(rt);
        cout << "Enter Price per Night: ";
        cin >> pricePerNight;
    }

    void addRoom()
    {
        reservationDetails();
        
        rooms.push_back(new Room(roomNumber, roomType, pricePerNight));
    }

    void displayRooms()
    {
        for (auto r : rooms)
        {
            r->display();
            cout << "---------------------" << endl;
        }
    }

    void showTotalReservedRooms()
    {
        if (!rooms.empty())
        {
            cout << "Total Reserved Rooms: " << Room::reservedRooms << endl;
        }
        else
        {
            cout << "No rooms reserved yet." << endl;
        }
    }
};


int main()
{
    ReservationSystem rs;

    while(true)
    {
        cout << "---------------------" << endl;
        cout<<"Room Reservation System Menu:"<<endl;
        cout << "1. Add Room Reservation" << endl;
        cout << "2. Display All Reservations" << endl;
        cout << "3. Show Total Reserved Rooms" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter your choice: ";
        int choice;
        cin >> choice;
        cout << "---------------------" << endl;
        switch (choice)
        {
        case 1:
            rs.addRoom();
            break;
        case 2:
            rs.displayRooms();
            break;
        case 3:
            rs.showTotalReservedRooms();
            break;
        case 4:
            cout << "Exiting..." << endl;
            return 0;
        default:
            cout << "Invalid choice. Please try again." << endl;
        }
    }

    
}