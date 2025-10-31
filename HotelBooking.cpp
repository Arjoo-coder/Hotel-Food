#include <iostream>
#include <string>
#include <stdlib.h>
using namespace std;

class Room {
public:
    int roomNumber;
    string roomType;
    bool isBooked;
    double pricePerDay;

    Room(int num, string type, double p) {
        roomNumber = num;
        roomType = type;
        pricePerDay = p;
        isBooked = false;
    }

    void display() {
        cout << "Room No: " << roomNumber
             << " | Type: " << roomType
             << " | Price/Day: Rs " << pricePerDay
             << " | Status: " << (isBooked ? "Booked" : "Available") << endl;
    }
};

class Hotel {
public:
    Room* rooms[5];

    Hotel() {
        rooms[0] = new Room(101, "Single", 1000);
        rooms[1] = new Room(102, "Double", 2000);
        rooms[2] = new Room(103, "Suite", 3500);
        rooms[3] = new Room(104, "Luxury", 5000);
        rooms[4] = new Room(105, "Deluxe", 7000);
    }

    void showRooms() {
        cout << "\n--- AVAILABLE ROOMS ---\n";
        for (int i = 0; i < 5; i++) {
            rooms[i]->display();
        }
    }

    void bookRoom(int roomNum) {
        int days;
        for (int i = 0; i < 5; i++) {
            if (rooms[i]->roomNumber == roomNum) {
                if (!rooms[i]->isBooked) {
                    cout << "For how many days do you want to book this room? ";
                    cin >> days;

                    double totalCost = rooms[i]->pricePerDay * days;
                    rooms[i]->isBooked = true;

                    cout << "\nRoom " << roomNum << " booked successfully for " << days << " day(s)!\n";
                    cout << "Total Bill: Rs " << totalCost << endl;
                } else {
                    cout << "\nRoom already booked!\n";
                }
                return;
            }
        }
        cout << "\nInvalid room number!\n";
    }

    void cancelBooking(int roomNum) {
        for (int i = 0; i < 5; i++) {
            if (rooms[i]->roomNumber == roomNum) {
                if (rooms[i]->isBooked) {
                    rooms[i]->isBooked = false;
                    cout << "\nBooking for room " << roomNum << " canceled successfully!\n";
                } else {
                    cout << "\nRoom was not booked!\n";
                }
                return;
            }
        }
        cout << "\nInvalid room number!\n";
    }
};

int main() {
    Hotel h;
    int choice, roomNo;

    while (true) {
        cout << "\n--- HOTEL ROOM BOOKING SYSTEM ---\n";
        cout << "1. Show All Rooms\n";
        cout << "2. Book a Room\n";
        cout << "3. Cancel Booking\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                h.showRooms();
                break;
            case 2:
                cout << "Enter room number to book: ";
                cin >> roomNo;
                h.bookRoom(roomNo);
                break;
            case 3:
                cout << "Enter room number to cancel booking: ";
                cin >> roomNo;
                h.cancelBooking(roomNo);
                break;
            case 4:
                cout << "Exiting program...\n";
                exit(0);
            default:
                cout << "Invalid choice! Try again.\n";
        }
    }
}
