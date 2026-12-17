// Name: Anfal Rao
// Department: BS Artificial Intelligence, Section A
// Lab 8 - Task 1: Transpose of a matrix

#include <iostream>
#include <iomanip>
#include <vector>
using namespace std;

void printMatrix(const vector< vector<int> > &m) {
    for (int i = 0; i < (int)m.size(); i++) {
        for (int j = 0; j < (int)m[i].size(); j++)
            cout << setw(5) << m[i][j];
        cout << endl;
    }
}

int main() {
    int rows, cols;
    cout << "Enter rows and columns: ";
    cin >> rows >> cols;

    vector< vector<int> > a(rows, vector<int>(cols));
    cout << "Enter " << rows * cols << " elements:" << endl;
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            cin >> a[i][j];

    vector< vector<int> > t(cols, vector<int>(rows));
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            t[j][i] = a[i][j];

    cout << "\nOriginal matrix:" << endl;
    printMatrix(a);
    cout << "\nTranspose:" << endl;
    printMatrix(t);
    return 0;
}
