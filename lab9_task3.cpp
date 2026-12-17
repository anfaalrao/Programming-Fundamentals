// Name: Anfal Rao
// Department: BS Artificial Intelligence, Section A
// Lab 9 - Task 3: Dynamic 2-D array (allocate, fill, print, free)

#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int rows, cols;
    cout << "Enter rows and columns: ";
    cin >> rows >> cols;

    // Allocate: array of row pointers, then each row
    int **matrix = new int*[rows];
    for (int i = 0; i < rows; i++)
        matrix[i] = new int[cols];

    // Fill
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            matrix[i][j] = (i + 1) * (j + 1);

    // Print
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++)
            cout << setw(5) << matrix[i][j];
        cout << endl;
    }

    // Free: each row first, then the array of row pointers
    for (int i = 0; i < rows; i++)
        delete[] matrix[i];
    delete[] matrix;
    matrix = NULL;

    cout << "Memory freed." << endl;
    return 0;
}
