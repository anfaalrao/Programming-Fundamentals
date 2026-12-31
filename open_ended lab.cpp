#include <iostream>
#include <fstream>
#include <sstream>
#include <vector>
#include <iomanip>
#include <string>
using namespace std;

struct Record {
    string type;
    string crop;
    string season;
    string category;
    double amount;
};

vector<Record> records;

// Get valid text input
string getText(string message) {
    string value;

    do {
        cout << message;
        getline(cin, value);

        if (value.empty() || value.find('|') != string::npos) {
            cout << "Invalid input! Try again.\n";
        } else {
            return value;
        }
    } while (true);
}

// Get valid positive amount
double getAmount() {
    string input;
    double amount;
    char extra;

    while (true) {
        cout << "Enter amount (Rs): ";
        getline(cin, input);

        stringstream ss(input);

        if (ss >> amount && !(ss >> extra) && amount > 0) {
            return amount;
        }

        cout << "Invalid amount! Enter a positive number.\n";
    }
}

// Save record permanently
void saveRecord(const Record& r) {
    ofstream file("farm_records.txt", ios::app);

    if (!file) {
        cout << "Error opening file!\n";
        return;
    }

    file << r.type << "|"
         << r.crop << "|"
         << r.season << "|"
         << r.category << "|"
         << r.amount << "\n";

    cout << "Record saved successfully!\n";
}

// Load previous records
void loadRecords() {
    ifstream file("farm_records.txt");

    if (!file) return;

    string line;

    while (getline(file, line)) {
        stringstream ss(line);
        Record r;
        string amount;

        if (getline(ss, r.type, '|') &&
            getline(ss, r.crop, '|') &&
            getline(ss, r.season, '|') &&
            getline(ss, r.category, '|') &&
            getline(ss, amount)) {

            stringstream num(amount);
            double value;
            char extra;

            if ((num >> value) && !(num >> extra) && value > 0) {
                r.amount = value;
                records.push_back(r);
            }
        }
    }

    file.close();
}

// Add expense
void addExpense() {
    Record r;

    r.type = "Expense";
    r.crop = getText("Enter crop name: ");
    r.season = getText("Enter season: ");

    cout << "\n1. Seed\n2. Fertilizer\n3. Diesel\n4. Labour\n";

    string choice = getText("Select expense type: ");

    if (choice == "1") r.category = "Seed";
    else if (choice == "2") r.category = "Fertilizer";
    else if (choice == "3") r.category = "Diesel";
    else if (choice == "4") r.category = "Labour";
    else {
        cout << "Invalid category!\n";
        return;
    }

    r.amount = getAmount();

    saveRecord(r);
    records.push_back(r);
}

// Add crop sale
void addSale() {
    Record r;

    r.type = "Sale";
    r.crop = getText("Enter crop name: ");
    r.season = getText("Enter season: ");
    r.category = "Crop Sale";
    r.amount = getAmount();

    saveRecord(r);
    records.push_back(r);
}

// Display all records
void viewRecords() {
    if (records.empty()) {
        cout << "No records available!\n";
        return;
    }

    cout << "\n--------- FARM RECORDS ---------\n";

    for (const Record& r : records) {
        cout << "Type: " << r.type
             << "\nCrop: " << r.crop
             << "\nSeason: " << r.season
             << "\nCategory: " << r.category
             << "\nAmount: Rs. " << r.amount
             << "\n-----------------------------\n";
    }
}

// Calculate profit or loss
void calculateProfit() {
    string crop = getText("Enter crop name: ");
    string season = getText("Enter season: ");

    double expenses = 0;
    double sales = 0;

    for (const Record& r : records) {
        if (r.crop == crop && r.season == season) {
            if (r.type == "Expense")
                expenses += r.amount;

            else if (r.type == "Sale")
                sales += r.amount;
        }
    }

    double result = sales - expenses;

    cout << fixed << setprecision(2);
    cout << "\nCrop: " << crop;
    cout << "\nSeason: " << season;
    cout << "\nTotal Expenses: Rs. " << expenses;
    cout << "\nTotal Sales: Rs. " << sales;
    cout << "\n";

    if (result > 0)
        cout << "Profit: Rs. " << result << "\n";
    else if (result < 0)
        cout << "Loss: Rs. " << -result << "\n";
    else
        cout << "No Profit, No Loss\n";
}

int main() {
    loadRecords();

    string input;
    int choice;

    do {
        cout << "\n==============================\n";
        cout << " FARM RECORD KEEPING SYSTEM\n";
        cout << "==============================\n";
        cout << "1. Add Expense\n";
        cout << "2. Add Crop Sale\n";
        cout << "3. View All Records\n";
        cout << "4. Calculate Profit/Loss\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";

        getline(cin, input);
        stringstream ss(input);
        char extra;

        if (!(ss >> choice) || (ss >> extra)) {
            cout << "Invalid choice! Enter a number.\n";
            continue;
        }

        switch (choice) {
            case 1:
                addExpense();
                break;

            case 2:
                addSale();
                break;

            case 3:
                viewRecords();
                break;

            case 4:
                calculateProfit();
                break;

            case 5:
                cout << "Thank you for using the system!\n";
                break;

            default:
                cout << "Please select 1 to 5.\n";
        }

    } while (choice != 5);

    return 0;
}
