// Name: Anfal Rao
// Department: BS Artificial Intelligence, Section A
// Lab 10 - Task 3: Nested structure (date of registration), farmers registered in 2026

#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

struct Date {
    int day;
    int month;
    int year;
};

struct Farmer {
    int id;
    string name;
    string district;
    double land;
    Date regDate;   // nested structure
};

void printHeader() {
    cout << left << setw(6) << "ID" << setw(12) << "Name"
         << setw(12) << "District" << setw(8) << "Land"
         << "Registered" << endl;
    cout << "----------------------------------------------" << endl;
}

void printFarmer(const Farmer &f) {
    cout << left << setw(6) << f.id << setw(12) << f.name
         << setw(12) << f.district << setw(8) << f.land
         << setfill('0') << right << setw(2) << f.regDate.day << "/"
         << setw(2) << f.regDate.month << "/" << setw(4) << f.regDate.year
         << setfill(' ') << endl;
}

int main() {
    const int N = 6;
    Farmer farmers[N] = {
        {101, "Ali",    "Multan",     5.5,  {15, 1, 2025}},
        {102, "Bilal",  "Lahore",     3.0,  {20, 2, 2026}},
        {103, "Chand",  "Multan",     8.25, {5, 11, 2024}},
        {104, "Danish", "Faisalabad", 12.0, {10, 3, 2026}},
        {105, "Ejaz",   "Lahore",     2.5,  {28, 12, 2025}},
        {106, "Farooq", "Multan",     6.0,  {1, 6, 2026}}
    };

    cout << "All farmers:" << endl;
    printHeader();
    for (int i = 0; i < N; i++)
        printFarmer(farmers[i]);

    cout << "\nFarmers registered in 2026:" << endl;
    printHeader();
    int count = 0;
    for (int i = 0; i < N; i++) {
        if (farmers[i].regDate.year == 2026) {
            printFarmer(farmers[i]);
            count++;
        }
    }
    cout << "\nTotal registered in 2026: " << count << endl;
    return 0;
}
