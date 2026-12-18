// Name: Anfal Rao
// Roll No: 2026-UAM-5815
// Department: BS Artificial Intelligence, Section A
// Assignment 2 - Q3: Shop sales table (2-D array)

#include <iostream>
#include <iomanip>
#include <string>
#include <limits>
#include <cstdlib>
#include <cstddef>
using namespace std;

const int SHOPS = 3;
const int WEEKS = 4;

// The column size (4) must be written because the compiler needs it to
// calculate where each row starts: address = base + (i * 4 + j) * sizeof(int).
int rowTotal(const int t[][4], int row) {
    int sum = 0;
    for (int j = 0; j < WEEKS; j++)
        sum += t[row][j];
    return sum;
}

int colTotal(const int t[][4], int rows, int col) {
    int sum = 0;
    for (int i = 0; i < rows; i++)
        sum += t[i][col];
    return sum;
}

void printTable(const int t[][4], int rows) {
    cout << left << setw(11) << "Shop";
    for (int j = 0; j < WEEKS; j++)
        cout << right << setw(8) << ("Week " + to_string(j + 1));
    cout << setw(12) << "Shop total" << endl;
    cout << string(11 + 8 * WEEKS + 12, '-') << endl;

    int grand = 0;
    for (int i = 0; i < rows; i++) {
        cout << left << setw(11) << i + 1;
        for (int j = 0; j < WEEKS; j++)
            cout << right << setw(8) << t[i][j];
        int total = rowTotal(t, i);
        grand += total;
        cout << setw(12) << total << endl;
    }

    cout << string(11 + 8 * WEEKS + 12, '-') << endl;
    cout << left << setw(11) << "Week total";
    for (int j = 0; j < WEEKS; j++)
        cout << right << setw(8) << colTotal(t, rows, j);
    cout << setw(12) << grand << endl;
}

// Keeps asking until the user enters a whole number that is 0 or more.
int readSales(int shop, int week) {
    int value;
    while (true) {
        cout << "Shop " << shop << ", week " << week << ": ";
        if (cin >> value && value >= 0)
            return value;
        if (cin.eof()) {
            cout << "\nInput ended before all sales were entered." << endl;
            exit(1);
        }
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Invalid input. Sales must be a whole number, 0 or more." << endl;
    }
}

int main() {
    int sales[SHOPS][WEEKS];

    cout << "Enter the weekly sales:" << endl;
    for (int i = 0; i < SHOPS; i++)
        for (int j = 0; j < WEEKS; j++)
            sales[i][j] = readSales(i + 1, j + 1);

    cout << endl;
    printTable(sales, SHOPS);

    int bestShop = 0;
    for (int i = 1; i < SHOPS; i++)
        if (rowTotal(sales, i) > rowTotal(sales, bestShop))
            bestShop = i;

    int bestWeek = 0;
    for (int j = 1; j < WEEKS; j++)
        if (colTotal(sales, SHOPS, j) > colTotal(sales, SHOPS, bestWeek))
            bestWeek = j;

    cout << "\nBest shop: Shop " << bestShop + 1
         << " (total " << rowTotal(sales, bestShop) << ")" << endl;
    cout << "Best week: Week " << bestWeek + 1
         << " (total " << colTotal(sales, SHOPS, bestWeek) << ")" << endl;

    // Row-major address of sales[2][1], assuming base address 100 and 4-byte int
    int i = 2, j = 1;
    int base = 100, size = 4;
    int address = (i * WEEKS + j) * size + base;
    cout << "\nRow-major address of sales[2][1] = (2 x 4 + 1) x 4 + 100 = "
         << address << endl;

    ptrdiff_t elements = &sales[2][1] - &sales[0][0];
    ptrdiff_t bytes = reinterpret_cast<const char *>(&sales[2][1]) -
                      reinterpret_cast<const char *>(&sales[0][0]);
    cout << "&sales[2][1] - &sales[0][0] = " << elements << " elements ("
         << bytes << " bytes)" << endl;

    return 0;
}
