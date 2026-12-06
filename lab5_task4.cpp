// Anfal Rao
// BS Artificial Intelligence
// Roll No: 2026-UAM-5815
// Lab 5 - Task 4: Local and global variable with the same name

#include <iostream>
using namespace std;

int counter = 100;   // global variable

void scopeDemo() {
    int counter = 5;   // local variable hides the global one
    counter++;
    cout << "Local counter: " << counter << ", global counter: " << ::counter << endl;
}

int main() {
    scopeDemo();
    cout << "In main, counter: " << counter << endl;
    return 0;
}
