/*
Name: Anfal Rao
Roll No: 2026-UAM-5815
Course: CS-303
Lab: 12
Task: 1 - Find and Fix Five Defects
*/

#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    int marks[5];
    int total = 0;
    int highest = 0;
    int lowest = 100;

    cout << "MARKS STATISTICS PROGRAM\n";

    // Input marks
    for (int i = 0; i < 5; i++)
    {
        cout << "Enter marks of student "
             << i + 1 << ": ";
        cin >> marks[i];

        if (marks[i] < 0 || marks[i] > 100)
        {
            cout << "Invalid marks!";
            return 1;
        }

        total += marks[i];

        if (marks[i] > highest)
            highest = marks[i];

        if (marks[i] < lowest)
            lowest = marks[i];
    }

    // Calculate average
    double average = (double)total / 5;

    cout << "\n----- RESULTS -----\n";
    cout << "Total Marks: " << total << endl;
    cout << fixed << setprecision(2);
    cout << "Average Marks: " << average << endl;
    cout << "Highest Marks: " << highest << endl;
    cout << "Lowest Marks: " << lowest << endl;

    return 0;
}
