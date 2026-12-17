// Name: Anfal Rao
// Department: BS Artificial Intelligence, Section A
// Lab 9 - Task 2: Maximum element using only pointer arithmetic

#include <iostream>
using namespace std;

int findMax(const int *start, int size) {
    const int *max = start;
    const int *end = start + size;
    for (const int *p = start + 1; p < end; p++) {
        if (*p > *max)
            max = p;
    }
    return *max;
}

int main() {
    int arr[] = {12, 45, 7, 89, 23, 56};
    int size = 6;

    cout << "Array: ";
    for (int *p = arr; p < arr + size; p++)
        cout << *p << " ";
    cout << endl;

    cout << "Maximum = " << findMax(arr, size) << endl;
    return 0;
}
