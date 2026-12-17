// Name: Anfal Rao
// Department: BS Artificial Intelligence, Section A
// Lab 7 - Task 1: Marks above average

#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cout << "Enter number of marks: ";
    cin >> n;

    vector<double> marks(n);
    double sum = 0;
    for (int i = 0; i < n; i++) {
        cout << "Mark " << i + 1 << ": ";
        cin >> marks[i];
        sum += marks[i];
    }

    double avg = sum / n;
    cout << "Average = " << avg << endl;

    cout << "Marks above average: ";
    for (int i = 0; i < n; i++) {
        if (marks[i] > avg)
            cout << marks[i] << " ";
    }
    cout << endl;
    return 0;
}
