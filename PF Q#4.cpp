// Anfal Rao
// BS Artificial Intelligence
// Q4: Courier delivery charges

#include <iostream>
#include <cassert>
using namespace std;

// Function prototypes (default argument is written only here)
double shippingCost(double weightKg, double distanceKm, bool express = false);
bool isValidParcel(double weightKg);

int main() {
    // Tests run before the functions are used
    assert(shippingCost(2, 10) == 250);
    assert(shippingCost(2, 10, true) == 312.5);
    assert(shippingCost(0.5, 0) == 140);
    assert(isValidParcel(0) == false);
    assert(isValidParcel(30) == true);
    assert(isValidParcel(31) == false);

    double weight, distance;
    int choice;

    cout << "Enter parcel weight (kg): ";
    cin >> weight;

    if (!isValidParcel(weight)) {
        cout << "Invalid parcel: weight must be more than 0 and at most 30 kg" << endl;
        return 0;
    }

    cout << "Enter distance (km): ";
    cin >> distance;

    if (distance < 0) {
        cout << "Invalid distance" << endl;
        return 0;
    }

    cout << "Express delivery? (1 = yes, 0 = no): ";
    cin >> choice;

    double cost;
    if (choice == 1)
        cost = shippingCost(weight, distance, true);
    else
        cost = shippingCost(weight, distance);   // uses default argument

    cout << "Shipping cost: Rs. " << cost << endl;

    return 0;
}

double shippingCost(double weightKg, double distanceKm, bool express) {
    double total = 120 + 40 * weightKg + 5 * distanceKm;
    if (express)
        total = total * 1.25;
    return total;
}

bool isValidParcel(double weightKg) {
    return weightKg > 0 && weightKg <= 30;
}
