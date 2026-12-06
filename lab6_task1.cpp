// Anfal Rao
// BS Artificial Intelligence
// Roll No: 2026-UAM-5815
// Lab 6 - Task 1: Recursive binary-to-decimal conversion

#include <cassert>
#include <iostream>
using namespace std;

// Binary number is entered as digits, e.g. 1011
int binaryToDecimal(long long binary) {
    if (binary == 0)                      // base case
        return 0;
    return (binary % 10) + 2 * binaryToDecimal(binary / 10);
}

int main() {
    assert(binaryToDecimal(0) == 0);
    assert(binaryToDecimal(1) == 1);
    assert(binaryToDecimal(1011) == 11);
    assert(binaryToDecimal(11111111) == 255);

    long long binary;
    cout << "Enter a binary number: ";
    cin >> binary;
    cout << "Decimal value: " << binaryToDecimal(binary) << endl;
    return 0;
}
