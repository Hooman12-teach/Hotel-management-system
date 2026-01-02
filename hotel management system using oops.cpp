#include <iostream>
#include <string>
using namespace std;

class hotel_book {
private:
    string customer_name; 
    int customer_id;
    int hotel;

public:
    void set_hotel() {
        int choose;
        cout << "1. PC Hotel\n";
        cout << "2. Sheraton Hotel\n";
        cout << "3. Movenpick Hotel\n";
        cin >> choose;
        switch (choose) {
            case 1:
                cout << "You chose PC Hotel\n";
                break;
            case 2:
                cout << "You chose Sheraton Hotel\n";
                break;
            case 3:
                cout << "You chose Movenpick Hotel\n";
                break;
            default:
                cout << "Invalid choice\n";
                break;
        }
    }

    void choose_room() {
        int choose;
        cout << "1. Single Room\n";
        cout << "2. Double Room\n";
        cout << "3. Suite Room\n";
        cin >> choose;
        switch (choose) {
            case 1:
                cout << "You chose Single Room\n";
                break;
            case 2:
                cout << "You chose Double Room\n";
                break;
            case 3:
                cout << "You chose Suite Room\n";
                break;
            default:
                cout << "Invalid choice\n";
                break;
        }
    }

    int rooms[3][4] = {
        {0, 0, 0, 0},
        {0, 0, 0, 0},
        {0, 0, 0, 0},
    };

    int single_room = 4;
    int double_room = 4;
    int suite_room = 4;

    bool book_single_room() {
        cout << single_room << " single rooms are available\n";
        int no_of_rooms;
        cout << "Number of rooms to book: ";
        cin >> no_of_rooms;

        if (no_of_rooms <= 0 || no_of_rooms > single_room) {
            cout << "Sorry, we don't have enough rooms\n";
            return false;
        }

        int reserved = 0;
        for (int i = 0; i < 1; i++) {
            for (int j = 0; j < 4; j++) {
                if (no_of_rooms > reserved && rooms[i][j] == 0) {
                    rooms[i][j] = 1;
                    reserved++;
                }
            }
        }

        single_room -= reserved;
        cout << no_of_rooms << " rooms successfully reserved\n";

        int check_in, check_out, total_days, perday = 1500, total_charges;
        cout << "Enter check-in date (DDMMYYYY): ";
        cin >> check_in;
        cout << "Enter check-out date (DDMMYYYY): ";
        cin >> check_out;
        cout << "Enter total days of stay: ";
        cin >> total_days;
        total_charges = total_days * perday;
        cout << "Your fare is: " << total_charges << "\n";

        return true;
    }

    bool book_double_room() {
        cout << double_room << " double rooms are available\n";
        int no_of_rooms;
        cout << "Number of rooms to book: ";
        cin >> no_of_rooms;

        if (no_of_rooms <= 0 || no_of_rooms > double_room) {
            cout << "Sorry, we don't have enough rooms\n";
            return false;
        }

        int reserved = 0;
        for (int i = 1; i < 2; i++) {
            for (int j = 0; j < 4; j++) {
                if (no_of_rooms > reserved && rooms[i][j] == 0) {
                    rooms[i][j] = 1;
                    reserved++;
                }
            }
        }

        double_room -= reserved;
        cout << no_of_rooms << " rooms successfully reserved\n";

        int check_in, check_out, total_days, perday = 3000, total_charges;
        cout << "Enter check-in date (DDMMYYYY): ";
        cin >> check_in;
        cout << "Enter check-out date (DDMMYYYY): ";
        cin >> check_out;
        cout << "Enter total days of stay: ";
        cin >> total_days;
        total_charges = total_days * perday;
        cout << "Your fare is: " << total_charges << "\n";

        return true;
    }

    bool book_suite_room() {
        cout << suite_room << " suite rooms are available\n";
        int no_of_rooms;
        cout << "Number of rooms to book: ";
        cin >> no_of_rooms;

        if (no_of_rooms <= 0 || no_of_rooms > suite_room) {
            cout << "Sorry, we don't have enough rooms\n";
            return false;
        }

        int reserved = 0;
        for (int i = 2; i < 3; i++) {
            for (int j = 0; j < 4; j++) {
                if (no_of_rooms > reserved && rooms[i][j] == 0) {
                    rooms[i][j] = 1;
                    reserved++;
                }
            }
        }

        suite_room -= reserved;
        cout << no_of_rooms << " rooms successfully reserved\n";

        int check_in, check_out, total_days, perday = 4500, total_charges;
        cout << "Enter check-in date (DDMMYYYY): ";
        cin >> check_in;
        cout << "Enter check-out date (DDMMYYYY): ";
        cin >> check_out;
        cout << "Enter total days of stay: ";
        cin >> total_days;
        total_charges = total_days * perday;
        cout << "Your fare is: " << total_charges << "\n";

        return true;
    }

    void view_fare() {
        cout << "Single room per day: 1500\n";
        cout << "Double room per day: 3000\n";
        cout << "Suite room per day: 4500\n";
    }

    void view_rooms() {
        cout << "Rooms allocation:\n";
        for (int i = 0; i < 3; i++) {
            for (int j = 0; j < 4; j++) {
                cout << " " << rooms[i][j];
            }
            cout << "\n";
        }
    }
};

int main() {
    hotel_book h1;
    string name ="                   ";
    cout << "Enter your name: ";
    cin >> name;

    int choice = 0;
    while (choice != 7) {
        cout << "\n\n";
        cout << "      ======================================================\n";
        cout << "      |     Welcome to the Hotel Reservation System        |\n";
        cout << "      ======================================================\n";
        cout << "      |     1. Choose Hotel                                |\n";
        cout << "      |     2. Book Single Room                            |\n";
        cout << "      |     3. Book Double Room                            |\n";
        cout << "      |     4. Book Suite                                  |\n";
        cout << "      |     5. View Rooms Allocation                       |\n";
        cout << "      |     6. View Fare(s)                                |\n";
        cout << "      |     7. Exit from the Booking System                |\n";
        cout << "      ======================================================\n";
        cout << "      Please enter your choice: ";
        cin >> choice;
        cout << "\n\n";

        switch (choice) {
            case 1:
                h1.set_hotel();
                break;
            case 2:
                h1.book_single_room();
                break;
            case 3:
                h1.book_double_room();
                break;
            case 4:
                h1.book_suite_room();
                break;
            case 5:
                h1.view_rooms();
                break;
            case 6:
                h1.view_fare();
                break;
            case 7:
                cout << "Exiting the booking system. Thank you!\n";
                break;
            default:
                cout << "Invalid option. Please try again.\n";
                break;
        }
    }

    return 0;
}
