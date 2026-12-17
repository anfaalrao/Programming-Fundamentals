// Name: Anfal Rao
// Department: BS Artificial Intelligence, Section A
// Lab 9 - Task 4: Dangling pointer and how to avoid it

#include <iostream>
using namespace std;

int main() {
    int *p = new int(42);
    int *q = p;                       // q is a second pointer to the same memory
    cout << "Value at p = " << *p << endl;

    delete p;                         // memory is freed here

    // Now p AND q are dangling pointers: they still hold the old address,
    // but that memory no longer belongs to us.
    // Using *p or *q now would be undefined behaviour (we do NOT do it).
    cout << "After delete, p still holds an address: " << (p != NULL) << endl;

    // HOW TO AVOID: set every pointer to NULL after delete, and check before use.
    p = NULL;
    q = NULL;

    if (p == NULL)
        cout << "p is NULL, so it is safe to check before using it." << endl;
    if (q == NULL)
        cout << "q is NULL too (all copies must be reset)." << endl;

    delete p;                         // deleting a NULL pointer is safe (does nothing)

    cout << "Done without memory errors." << endl;
    return 0;
}
