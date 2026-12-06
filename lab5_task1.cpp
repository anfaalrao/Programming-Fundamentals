// Anfal Rao
// BS Artificial Intelligence
// Roll No: 2026-UAM-5815
// Lab 5 - Task 1: isPrime, gcd and power

#include <cassert>
#include <iostream>
using namespace std;

bool isPrime(int n) {
    if (n < 2) return false;
    for (int i = 2; i * i <= n; i++)
        if (n % i == 0) return false;
    return true;
}

int gcd(int a, int b) {
    while (b != 0) {
        int r = a % b;
        a = b;
        b = r;
    }
    return a;
}

long long power(int base, int exp) {
    long long result = 1;
    for (int i = 0; i < exp; i++)
        result *= base;
    return result;
}

int main() {
    assert(isPrime(7) == true);
    assert(isPrime(1) == false);
    assert(isPrime(12) == false);
    assert(gcd(12, 18) == 6);
    assert(gcd(17, 5) == 1);
    assert(power(2, 10) == 1024);
    assert(power(5, 0) == 1);

    cout << "isPrime(7): " << isPrime(7) << endl;
    cout << "gcd(12, 18): " << gcd(12, 18) << endl;
    cout << "power(2, 10): " << power(2, 10) << endl;
    cout << "All asserts passed" << endl;
    return 0;
}
