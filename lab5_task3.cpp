// Anfal Rao
// BS Artificial Intelligence
// Roll No: 2026-UAM-5815
// Lab 5 - Task 3: Quotient and remainder through reference parameters

#include <cassert>
#include <iostream>
using namespace std;

void divide(int dividend, int divisor, int &quotient, int &remainder) {
    quotient = dividend / divisor;
    remainder = dividend % divisor;
}

int main() {
    int q, r;
    divide(17, 5, q, r);

    assert(q == 3);
    assert(r == 2);

    cout << "17 / 5: quotient = " << q << ", remainder = " << r << endl;
    cout << "All asserts passed" << endl;
    return 0;
}
