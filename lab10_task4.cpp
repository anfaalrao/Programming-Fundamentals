// Name: Anfal Rao
// Department: BS Artificial Intelligence, Section A
// Lab 10 - Task 4: Update a record by ID

#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

struct Farmer {
    int id;
    string name;
    string district;
    double land;   // land holding in acres
};

void printTable(const Farmer farmers[], int n) {
    cout << left << setw(6) << "ID" << setw(12) << "Name"
         << setw(12) << "District" << right << setw(8) << "Land" << endl;
    cout << "----------------------------------------" << endl;
    for (int i = 0; i < n; i++) {
        cout << left << setw(6) << farmers[i].id << setw(12) << farmers[i].name
             << setw(12) << farmers[i].district << right << setw(8)
             << farmers[i].land << endl;
    }
}

int main() {
    const int N = 6;
    Farmer farmers[N] = {
        {101, "Ali",    "Multan",   5.5},
        {102, "Bilal",  "Lahore",   3.0},
        {103, "Chand",  "Multan",   8.25},
        {104, "Danish", "Faisalabad", 12.0},
        {105, "Ejaz",   "Lahore",   2.5},
        {106, "Farooq", "Multan",   6.0}
    };

    cout << "Before update:" << endl;
    printTable(farmers, N);

    int id;
    cout << "\nEnter ID of the farmer to update: ";
    cin >> id;

    int index = -1;
    for (int i = 0; i < N; i++) {
        if (farmers[i].id == id) {
            index = i;
            break;
        }
    }

    if (index == -1) {
        cout << "No farmer found with ID " << id << "." << endl;
        return 0;
    }

    cout << "Enter new district: ";
    cin >> farmers[index].district;
    cout << "Enter new land holding (acres): ";
    cin >> farmers[index].land;

    cout << "\nAfter update:" << endl;
    printTable(farmers, N);
    return 0;
}
