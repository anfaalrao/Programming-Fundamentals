// Name: Anfal Rao
// Department: BS Artificial Intelligence, Section A
// Lab 10 - Task 1: Find all farmers from a given district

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

void printHeader() {
    cout << left << setw(6) << "ID" << setw(12) << "Name"
         << setw(12) << "District" << right << setw(8) << "Land" << endl;
    cout << "----------------------------------------" << endl;
}

void printFarmer(const Farmer &f) {
    cout << left << setw(6) << f.id << setw(12) << f.name
         << setw(12) << f.district << right << setw(8) << f.land << endl;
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

    string district;
    cout << "Enter district to search: ";
    cin >> district;

    cout << "\nFarmers from " << district << ":" << endl;
    printHeader();
    int found = 0;
    for (int i = 0; i < N; i++) {
        if (farmers[i].district == district) {
            printFarmer(farmers[i]);
            found++;
        }
    }
    if (found == 0)
        cout << "No farmers found in this district." << endl;
    else
        cout << "\nTotal found: " << found << endl;
    return 0;
}
