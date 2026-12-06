// Anfal Rao
// BS Artificial Intelligence
// Q2: Bank ATM simulator

#include <iostream>
using namespace std;

int main() {
    const int CORRECT_PIN = 4321;
    int balance = 10000;
    int pin, attempts = 0;
    bool pinCorrect = false;

    // do-while for PIN attempts (max 3)
    do {
        cout << "Enter PIN: ";
        cin >> pin;
        attempts++;

        if (pin == CORRECT_PIN) {
            pinCorrect = true;
        } else if (attempts < 3) {
            cout << "Wrong PIN (" << 3 - attempts << " attempts left)" << endl;
        }
    } while (!pinCorrect && attempts < 3);

    if (!pinCorrect) {
        cout << "Card blocked" << endl;
        return 0;
    }

    // do-while for the menu
    int choice, amount;
    cout << "1 Balance 2 Withdraw 3 Deposit 0 Exit" << endl;
    do {
        cout << "Choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Balance: Rs. " << balance << endl;
                break;
            case 2:
                cout << "Amount: ";
                cin >> amount;
                if (amount <= 0) {
                    cout << "Invalid amount: must be greater than 0" << endl;
                } else if (amount % 500 != 0) {
                    cout << "Invalid amount: must be a multiple of 500" << endl;
                } else if (amount > balance) {
                    cout << "Invalid amount: insufficient balance" << endl;
                } else {
                    balance -= amount;
                    cout << "Please collect Rs. " << amount
                         << ". New balance: Rs. " << balance << endl;
                }
                break;
            case 3:
                cout << "Amount: ";
                cin >> amount;
                if (amount <= 0) {
                    cout << "Invalid amount: must be greater than 0" << endl;
                } else {
                    balance += amount;
                    cout << "Deposited Rs. " << amount
                         << ". New balance: Rs. " << balance << endl;
                }
                break;
            case 0:
                cout << "Thank you" << endl;
                break;
            default:
                cout << "Invalid choice" << endl;
                cout << "1 Balance 2 Withdraw 3 Deposit 0 Exit" << endl;
        }
    } while (choice != 0);

    return 0;
}
