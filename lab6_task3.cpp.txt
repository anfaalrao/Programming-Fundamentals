// Anfal Rao
// BS Artificial Intelligence
// Roll No: 2026-UAM-5815
// Lab 6 - Task 3: Recursive vs iterative Fibonacci timing

#include <cassert>
#include <ctime>
#include <iostream>
using namespace std;

long long fibRecursive(int n) {
    return n < 2 ? n : fibRecursive(n - 1) + fibRecursive(n - 2);
}

long long fibIterative(int n) {
    long long a = 0, b = 1;
    for (int i = 0; i < n; i++) {
        long long next = a + b;
        a = b;
        b = next;
    }
    return a;
}

int main() {
    assert(fibRecursive(10) == 55);
    assert(fibIterative(10) == 55);
    assert(fibRecursive(20) == fibIterative(20));

    int sizes[] = {10, 20, 30, 35, 40};

    cout << "n\tFib(n)\t\tRecursive (ms)\tIterative (ms)" << endl;
    for (int i = 0; i < 5; i++) {
        int n = sizes[i];

        clock_t t1 = clock();
        long long r = fibRecursive(n);
        clock_t t2 = clock();
        long long it = fibIterative(n);
        clock_t t3 = clock();

        double recMs = (t2 - t1) * 1000.0 / CLOCKS_PER_SEC;
        double itMs = (t3 - t2) * 1000.0 / CLOCKS_PER_SEC;

        cout << n << "\t" << r << "\t\t" << recMs << "\t\t" << itMs << endl;
        assert(r == it);
    }
    return 0;
}
