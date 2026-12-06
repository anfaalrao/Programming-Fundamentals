// Anfal Rao
// BS Artificial Intelligence
// Q1: Hostel electricity meter

#include <iostream>
using namespace std;

int main() {
    double units, total = 0, highest = 0;
    int days = 0, above10 = 0;

    cout << "Enter units (-1 to stop): ";
    cin >> units;

    while (units != -1) {            // sentinel-controlled loop
        if (units < 0) {
            cout << "Invalid reading. Negative values are not allowed." << endl;
        } else {
            days++;
            total += units;
            if (units > highest) highest = units;
            if (units > 10) above10++;
        }
        cout << "Enter units (-1 to stop): ";
        cin >> units;
    }

    if (days == 0) {
        cout << "No readings entered" << endl;
    } else {
        cout << "Days recorded: " << days
             << " Total: " << total
             << " Average: " << total / days << endl;
        cout << "Highest: " << highest
             << " Days above 10 units: " << above10 << endl;
    }

    return 0;
}
