// Name: Anfal Rao
// Roll Number: 2026-Uam-5815
// Question 5: Smart Meter Pointer Trace

#include <iostream>
#include <cassert>
using namespace std;

// Function to swap two values
void swapValues(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

// Function to double all array elements
void doubleAll(int *arr, int n)
{
    int *ptr = arr;

    for (int i = 0; i < n; i++)
    {
        *ptr = *ptr * 2;
        ptr++;
    }
}

int main()
{
    int readings[5] = {10, 20, 30, 40, 50};

    int *p = readings;

    cout << "Pointer trace:\n";

    cout << *(p + 1) << " ";
    cout << *p++ << " ";
    cout << *++p << " ";
    cout << *--p << " ";

    int *start = &readings[1];
    int *end = &readings[4];

    cout << end - start << endl;

    int x = 15;
    int *q = &x;

    *q = *q + 1;

    cout << "Updated x: " << x << endl;

    // Test swapValues using assert
    int a = 10;
    int b = 20;

    swapValues(&a, &b);

    assert(a == 20);
    assert(b == 10);

    cout << "After swapping: "
         << a << " " << b << endl;

    // Test doubleAll using assert
    doubleAll(readings, 5);

    assert(readings[0] == 20);
    assert(readings[1] == 40);
    assert(readings[2] == 60);
    assert(readings[3] == 80);
    assert(readings[4] == 100);

    cout << "After doubling: ";

    for (int i = 0; i < 5; i++)
    {
        cout << readings[i] << " ";
    }

    cout << "\nAll assertions passed!" << endl;

    return 0;
}
