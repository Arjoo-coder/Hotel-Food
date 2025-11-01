#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

class Room {
public:
    int roomNumber;
    string roomType;
    double pricePerDay;
    bool isBooked;
    string customerName, phoneNumber, address;
    string foodService;
    int days;

    Room(int num, string type, double price) {
        roomNumber = num;
        roomType = type;
        pricePerDay = price;
        isBooked = false;
        customerName = "";
        phoneNumber = "";
        address = "";
        foodService = "None";
        days = 0;
    }

    void display() {
        cout << left << setw(8) << roomNumber
             << setw(15) << roomType
             << setw(15) << pricePerDay
             << setw(10) << (isBooked ? "Booked" : "Available") << endl;
    }

    void showBookingDetails() {
        if (isBooked) {
            cout << "\n--- Booking Details for Room " << roomNumber << " ---\n";
            cout << "Customer Name : " << customerName << endl;
            cout << "Phone Number  : " << phoneNumber << endl;
            cout << "Address       : " << address << endl;
            cout << "Room Type     : " << roomType << endl;
            cout << "Days Booked   : " << days << endl;
            cout << "Food Service  : " << foodService << endl;
            cout << "Price/Day     : ₹" << pricePerDay << endl;
            cout << "-----------------------------------------\n";
        } else {
            cout << "\nRoom " << roomNumber << " is not booked.\n";
        }
    }
};

class Hotel {
private:
    Room* rooms[12];

public:
    Hotel() {
        rooms[0] = new Room(101, "Single", 1000);
        rooms[1] = new Room(102, "Single", 1000);
        rooms[2] = new Room(103, "Double", 2000);
        rooms[3] = new Room(104, "Double", 2000);
        rooms[4] = new Room(105, "Suite", 3500);
        rooms[5] = new Room(106, "Suite", 3500);
        rooms[6] = new Room(107, "Luxury", 5000);
        rooms[7] = new Room(108, "Luxury", 5000);
        rooms[8] = new Room(109, "Deluxe", 7000);
        rooms[9] = new Room(110, "Deluxe", 7000);
        rooms[10] = new Room(111, "Presidential", 10000);
        rooms[11] = new Room(112, "Presidential", 10000);
    }

    void showRooms() {
        cout << "\n--- AVAILABLE ROOMS ---\n";
        cout << left << setw(8) << "Room No"
             << setw(15) << "Type"
             << setw(15) << "Price/Day"
             << setw(10) << "Status" << endl;
        cout << "-------------------------------------------\n";
        for (int i = 0; i < 12; i++)
            rooms[i]->display();
    }

    void bookRoom(int roomNum) {
        int foodChoice;
        double foodCost = 0;

        for (int i = 0; i < 12; i++) {
            if (rooms[i]->roomNumber == roomNum) {
                if (!rooms[i]->isBooked) {
                    cout << "\nEnter Customer Name: ";
                    cin.ignore();
                    getline(cin, rooms[i]->customerName);

                    cout << "Enter Phone Number: ";
                    getline(cin, rooms[i]->phoneNumber);

                    cout << "Enter Address: ";
                    getline(cin, rooms[i]->address);

                    cout << "For how many days do you want to book this room? ";
                    cin >> rooms[i]->days;

                    cout << "\nSelect Food Service:\n";
                    cout << "1. No Food\n2. Breakfast (₹200/day)\n3. Lunch (₹400/day)\n4. Dinner (₹300/day)\n5. Full Package (₹800/day)\n";
                    cout << "Enter your choice: ";
                    cin >> foodChoice;

                    switch (foodChoice) {
                        case 1: foodCost = 0; rooms[i]->foodService = "No Food"; break;
                        case 2: foodCost = 200 * rooms[i]->days; rooms[i]->foodService = "Breakfast"; break;
                        case 3: foodCost = 400 * rooms[i]->days; rooms[i]->foodService = "Lunch"; break;
                        case 4: foodCost = 300 * rooms[i]->days; rooms[i]->foodService = "Dinner"; break;
                        case 5: foodCost = 800 * rooms[i]->days; rooms[i]->foodService = "Full Package"; break;
                        default: cout << "Invalid choice! No food added.\n"; rooms[i]->foodService = "None"; foodCost = 0;
                    }

                    double totalCost = (rooms[i]->pricePerDay * rooms[i]->days) + foodCost;
                    rooms[i]->isBooked = true;

                    cout << "\n✅ Room " << roomNum << " booked successfully!\n";
                    cout << "Total Bill (Room + Food): ₹" << totalCost << endl;
                } else {
                    cout << "\n❌ Room already booked!\n";
                }
                return;
            }
        }
        cout << "\n❌ Invalid room number!\n";
    }

    void viewBooking(int roomNum) {
        for (int i = 0; i < 12; i++) {
            if (rooms[i]->roomNumber == roomNum) {
                rooms[i]->showBookingDetails();
                return;
            }
        }
        cout << "\nInvalid room number!\n";
    }

    void cancelBooking(int roomNum) {
        for (int i = 0; i < 12; i++) {
            if (rooms[i]->roomNumber == roomNum) {
                if (rooms[i]->isBooked) {
                    rooms[i]->isBooked = false;
                    rooms[i]->customerName = "";
                    rooms[i]->phoneNumber = "";
                    rooms[i]->address = "";
                    rooms[i]->foodService = "None";
                    rooms[i]->days = 0;
                    cout << "\n✅ Booking for room " << roomNum << " canceled successfully!\n";
                } else {
                    cout << "\n⚠️ Room was not booked!\n";
                }
                return;
            }
        }
        cout << "\n❌ Invalid room number!\n";
    }
};

int main() {
    Hotel h;
    int choice, roomNo;

    while (true) {
        cout << "\n--- HOTEL MANAGEMENT SYSTEM ---\n";
        cout << "1. Show All Rooms\n";
        cout << "2. Book a Room\n";
        cout << "3. View Booking Details\n";
        cout << "4. Cancel Booking\n";
        cout << "5. Exit\n";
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
                cout << "Enter room number to view details: ";
                cin >> roomNo;
                h.viewBooking(roomNo);
                break;
            case 4:
                cout << "Enter room number to cancel: ";
                cin >> roomNo;
                h.cancelBooking(roomNo);
                break;
            case 5:
                cout << "\nExiting system... Thank you!\n";
                exit(0);
            default:
                cout << "Invalid choice! Try again.\n";
        }
    }
}
