// Anfal Rao
// BS Artificial Intelligence
// Q5: Class test results (overloading and reference parameters)

#include <iostream>
#include <cassert>
using namespace std;

double average(int a, int b);
double average(int a, int b, int c);
double average(double a, double b);
void minMax(int a, int b, int c, int &lowest, int &highest);

int main() {
    // Tests
    assert(average(70, 80) == 75);
    assert(average(60, 70, 80) == 70);
    assert(average(2.5, 3.5) == 3);

    int low, high;
    minMax(70, 92, 85, low, high);
    assert(low == 70);
    assert(high == 92);

    cout << "All tests passed" << endl;
    cout << "Average of 70 and 80: " << average(70, 80) << endl;
    cout << "Lowest: " << low << " Highest: " << high << endl;

    // Uncomment the next line to see the compiler error (ambiguous call):
    cout << average(70, 2.5) << endl;

    return 0;
}

double average(int a, int b) {
    return (a + b) / 2.0;
}

double average(int a, int b, int c) {
    return (a + b + c) / 3.0;
}

double average(double a, double b) {
    return (a + b) / 2;
}

void minMax(int a, int b, int c, int &lowest, int &highest) {
    lowest = a;
    highest = a;
    if (b < lowest) lowest = b;
    if (c < lowest) lowest = c;
    if (b > highest) highest = b;
    if (c > highest) highest = c;
}
