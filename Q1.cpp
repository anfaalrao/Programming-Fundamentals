// Name: Anfal Rao
// Roll No: 2026-UAM-5815
// Department: BS Artificial Intelligence, Section A
// Assignment 2 - Q1: Exam marks analyser (array)

#include <iostream>
#include <iomanip>
#include <limits>
#include <cstdlib>
using namespace std;

double average(const int arr[], int n) {
    int sum = 0;
    for (int i = 0; i < n; i++)
        sum += arr[i];
    return static_cast<double>(sum) / n;
}

int findMax(const int arr[], int n) {
    int max = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] > max)
            max = arr[i];
    }
    return max;
}

int countAbove(const int arr[], int n, double limit) {
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] > limit)
            count++;
    }
    return count;
}

int indexOf(const int arr[], int n, int target) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == target)
            return i;
    }
    return -1;
}

// Keeps asking until the user enters a whole number from low to high.
int readInRange(const char *prompt, int low, int high) {
    int value;
    while (true) {
        cout << prompt;
        if (cin >> value && value >= low && value <= high)
            return value;
        if (cin.eof()) {
            cout << "\nInput ended before all values were entered." << endl;
            exit(1);
        }
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Invalid input. Enter a whole number from " << low
             << " to " << high << "." << endl;
    }
}

int main() {
    int marks[8];
    int n = static_cast<int>(sizeof(marks) / sizeof(marks[0]));

    cout << "Enter the marks of " << n << " students (0 to 100):" << endl;
    for (int i = 0; i < n; i++) {
        cout << "Student " << i + 1 << " - ";
        marks[i] = readInRange("mark: ", 0, 100);
    }

    double avg = average(marks, n);
    cout << fixed << setprecision(2);
    cout << "\nAverage mark   : " << avg << endl;
    cout << "Highest mark   : " << findMax(marks, n) << endl;
    cout << "Above average  : " << countAbove(marks, n, avg) << " student(s)" << endl;

    int target = readInRange("\nEnter a mark to search for: ", 0, 100);
    int pos = indexOf(marks, n, target);
    if (pos == -1)
        cout << target << " is not in the array (index " << pos << ")." << endl;
    else
        cout << target << " found at index " << pos << "." << endl;

    cout << "\nIndex  Value  Address" << endl;
    for (int i = 0; i < n; i++)
        cout << setw(5) << i << setw(7) << marks[i] << "  " << &marks[i] << endl;

    return 0;
}
