// Name: Anfal Rao
// Department: BS Artificial Intelligence, Section A
// Lab 8 - Task 2: Matrix multiplication with dimension check

#include <iostream>
#include <iomanip>
#include <vector>
using namespace std;

void readMatrix(vector< vector<int> > &m, int rows, int cols) {
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            cin >> m[i][j];
}

void printMatrix(const vector< vector<int> > &m) {
    for (int i = 0; i < (int)m.size(); i++) {
        for (int j = 0; j < (int)m[i].size(); j++)
            cout << setw(6) << m[i][j];
        cout << endl;
    }
}

int main() {
    int r1, c1, r2, c2;
    cout << "Enter rows and columns of matrix A: ";
    cin >> r1 >> c1;
    cout << "Enter rows and columns of matrix B: ";
    cin >> r2 >> c2;

    if (c1 != r2) {
        cout << "Error: cannot multiply. Columns of A (" << c1
             << ") must equal rows of B (" << r2 << ")." << endl;
        return 0;
    }

    vector< vector<int> > a(r1, vector<int>(c1));
    vector< vector<int> > b(r2, vector<int>(c2));
    vector< vector<int> > c(r1, vector<int>(c2, 0));

    cout << "Enter " << r1 * c1 << " elements of A:" << endl;
    readMatrix(a, r1, c1);
    cout << "Enter " << r2 * c2 << " elements of B:" << endl;
    readMatrix(b, r2, c2);

    for (int i = 0; i < r1; i++)
        for (int j = 0; j < c2; j++)
            for (int k = 0; k < c1; k++)
                c[i][j] += a[i][k] * b[k][j];

    cout << "\nMatrix A:" << endl;
    printMatrix(a);
    cout << "\nMatrix B:" << endl;
    printMatrix(b);
    cout << "\nA x B:" << endl;
    printMatrix(c);
    return 0;
}
