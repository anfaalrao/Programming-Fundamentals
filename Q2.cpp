// Name: Anfal Rao
// Roll No: 2026-UAM-5815
// Department: BS Artificial Intelligence, Section A
// Assignment 2 - Q2: Online order tracker (std::vector)

#include <iostream>
#include <vector>
#include <limits>
#include <cstdlib>
using namespace std;

// Keeps asking until the user enters a whole number greater than 0.
int readPositive(const char *prompt) {
    int value;
    while (true) {
        cout << prompt;
        if (cin >> value && value > 0)
            return value;
        if (cin.eof()) {
            cout << "\nInput ended." << endl;
            exit(1);
        }
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Invalid amount. Enter a whole number greater than 0." << endl;
    }
}

int main() {
    vector<int> orders;
    int choice = -1;

    do {
        cout << "\n===== Order Tracker =====" << endl;
        cout << "1 = Add an order" << endl;
        cout << "2 = Remove the last order" << endl;
        cout << "3 = Show all orders" << endl;
        cout << "4 = Show total and largest order" << endl;
        cout << "5 = Show size and capacity" << endl;
        cout << "0 = Exit" << endl;
        cout << "Choice: ";

        if (!(cin >> choice)) {
            if (cin.eof()) {
                cout << "\nInput ended. Exiting." << endl;
                break;
            }
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            choice = -1;
        }

        switch (choice) {
        case 1: {
            int amount = readPositive("Enter order amount: ");
            orders.push_back(amount);
            cout << "Order added. size() = " << orders.size()
                 << ", capacity() = " << orders.capacity() << endl;
            break;
        }
        case 2:
            if (orders.empty()) {
                cout << "There are no orders to remove. The list is empty." << endl;
            } else {
                cout << "Removed last order: " << orders.back() << endl;
                orders.pop_back();
            }
            break;
        case 3:
            if (orders.empty()) {
                cout << "There are no orders to show. The list is empty." << endl;
            } else {
                cout << "Orders:" << endl;
                int number = 1;
                for (int amount : orders) {
                    cout << "  " << number << ". " << amount << endl;
                    number++;
                }
            }
            break;
        case 4:
            if (orders.empty()) {
                cout << "No total or largest order yet. The list is empty." << endl;
            } else {
                int total = 0;
                int largest = orders.front();
                for (int amount : orders) {
                    total += amount;
                    if (amount > largest)
                        largest = amount;
                }
                cout << "Total   = " << total << endl;
                cout << "Largest = " << largest << endl;
            }
            break;
        case 5:
            cout << "size()     = " << orders.size() << endl;
            cout << "capacity() = " << orders.capacity() << endl;
            cout << "empty()    = " << (orders.empty() ? "yes" : "no") << endl;
            break;
        case 0:
            cout << "Goodbye." << endl;
            break;
        default:
            cout << "Invalid choice. Please enter 0 to 5." << endl;
        }
    } while (choice != 0);

    return 0;
}
