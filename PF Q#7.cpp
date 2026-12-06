// Anfal Rao
// BS Artificial Intelligence
// Roll No: 2026-UAM-5815
// Q7: Smart campus water-usage report

#include <iostream>
#include <iomanip>
#include <cassert>
using namespace std;

double readLitres(int hostel, int day);
double averageOf(double total, int days);
void updatePeak(double litres, int day, double &peakLitres, int &peakDay);
bool isOverLimit(double average, double limit = 4000.0);

int main() {
    // Tests before reading any input
    assert(averageOf(28000, 7) == 4000);
    assert(isOverLimit(4000) == false);
    assert(isOverLimit(4000.5) == true);
    assert(isOverLimit(4500, 5000) == false);

    const int HOSTELS = 3, DAYS = 7;
    double campusTotal = 0;
    double bestTotal = -1;
    int bestHostel = 0;

    for (int h = 1; h <= HOSTELS; h++) {        // outer loop: hostels
        double total = 0;                       // restart for every hostel
        double peakLitres = -1;
        int peakDay = 0;

        for (int d = 1; d <= DAYS; d++) {       // inner loop: days
            double litres = readLitres(h, d);
            total += litres;
            updatePeak(litres, d, peakLitres, peakDay);
        }

        double avg = averageOf(total, DAYS);

        cout << fixed << setprecision(0);
        cout << "Hostel " << h << ": total " << total << " L, average ";
        cout << setprecision(2) << avg << " L, peak day " << peakDay;
        cout << setprecision(0) << " (" << peakLitres << " L), ";
        cout << (isOverLimit(avg) ? "OVER LIMIT" : "Within limit") << endl;

        campusTotal += total;
        if (total > bestTotal) {
            bestTotal = total;
            bestHostel = h;
        }
    }

    cout << fixed << setprecision(0);
    cout << "Campus total: " << campusTotal << " L" << endl;
    cout << "Highest weekly use: Hostel " << bestHostel << endl;

    return 0;
}

double readLitres(int hostel, int day) {
    double litres;
    do {
        cout << "Hostel " << hostel << ", day " << day << " litres: ";
        cin >> litres;
        if (litres < 0 || litres > 20000)
            cout << "Invalid: enter a value from 0 to 20000" << endl;
    } while (litres < 0 || litres > 20000);
    return litres;
}

double averageOf(double total, int days) {
    return total / days;
}

void updatePeak(double litres, int day, double &peakLitres, int &peakDay) {
    if (litres > peakLitres) {
        peakLitres = litres;
        peakDay = day;
    }
}

bool isOverLimit(double average, double limit) {
    return average > limit;
}
