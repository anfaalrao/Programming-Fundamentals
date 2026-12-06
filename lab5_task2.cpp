// Anfal Rao
// BS Artificial Intelligence
// Roll No: 2026-UAM-5815
// Lab 5 - Task 2: Overloaded area() functions

#include <cassert>
#include <cmath>
#include <iostream>
using namespace std;

double area(double radius) {                      // circle
    return 3.14159265358979 * radius * radius;
}

double area(double length, double width) {        // rectangle
    return length * width;
}

double area(double a, double b, double c) {       // triangle (3 sides)
    double s = (a + b + c) / 2;
    return sqrt(s * (s - a) * (s - b) * (s - c));
}

int main() {
    assert(fabs(area(1.0) - 3.14159) < 0.001);
    assert(area(4.0, 5.0) == 20.0);
    assert(fabs(area(3.0, 4.0, 5.0) - 6.0) < 0.001);

    cout << "Circle (r = 1): " << area(1.0) << endl;
    cout << "Rectangle (4 x 5): " << area(4.0, 5.0) << endl;
    cout << "Triangle (3, 4, 5): " << area(3.0, 4.0, 5.0) << endl;
    cout << "All asserts passed" << endl;
    return 0;
}
