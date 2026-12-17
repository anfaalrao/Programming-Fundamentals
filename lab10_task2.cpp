// Name: Anfal Rao
// Department: BS Artificial Intelligence, Section A
// Lab 10 - Task 2: Total and average land holding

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

    cout << left << setw(6) << "ID" << setw(12) << "Name"
         << setw(12) << "District" << right << setw(8) << "Land" << endl;
    cout << "----------------------------------------" << endl;

    double total = 0;
    for (int i = 0; i < N; i++) {
        cout << left << setw(6) << farmers[i].id << setw(12) << farmers[i].name
             << setw(12) << farmers[i].district << right << setw(8)
             << farmers[i].land << endl;
        total += farmers[i].land;
    }

    cout << "----------------------------------------" << endl;
    cout << fixed << setprecision(2);
    cout << "Total land   = " << total << " acres" << endl;
    cout << "Average land = " << total / N << " acres" << endl;
    return 0;
}
