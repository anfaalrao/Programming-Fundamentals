/*
Name: Anfal Rao
Roll No: 2026-UAM-5815
Course: CS-303
Lab: 12
Task: 4 - Refactoring Using Functions
*/

#include <iostream>
#include <cassert>
#include <iomanip>
using namespace std;

// Check whether marks are valid
bool isValid(int marks)
{
    return marks >= 0 && marks <= 100;
}

// Calculate total marks
int calculateTotal(int marks[], int size)
{
    int total = 0;

    for (int i = 0; i < size; i++)
    {
        total += marks[i];
    }

    return total;
}

// Find highest marks
int findHighest(int marks[], int size)
{
    int highest = marks[0];

    for (int i = 1; i < size; i++)
    {
        if (marks[i] > highest)
            highest = marks[i];
    }

    return highest;
}

// Find lowest marks
int findLowest(int marks[], int size)
{
    int lowest = marks[0];

    for (int i = 1; i < size; i++)
    {
        if (marks[i] < lowest)
            lowest = marks[i];
    }

    return lowest;
}

// Calculate average
double calculateAverage(int total, int size)
{
    return static_cast<double>(total) / size;
}

// Grade points function
int grade_points(int marks)
{
    if (marks < 0 || marks > 100)
        return -1;

    if (marks >= 85)
        return 4;
    else if (marks >= 70)
        return 3;
    else if (marks >= 60)
        return 2;
    else if (marks >= 50)
        return 1;
    else
        return 0;
}

// Test grade function
void runTests()
{
    assert(grade_points(85) == 4);
    assert(grade_points(50) == 1);
    assert(grade_points(49) == 0);
    assert(grade_points(100) == 4);
    assert(grade_points(84) == 3);
    assert(grade_points(70) == 3);
    assert(grade_points(69) == 2);
    assert(grade_points(60) == 2);
    assert(grade_points(59) == 1);
    assert(grade_points(0) == 0);
}

int main()
{
    const int SIZE = 5;
    int marks[SIZE];

    // Run all grade tests
    runTests();

    cout << "All 10 grade tests passed!\n\n";

    // Take marks as input
    for (int i = 0; i < SIZE; i++)
    {
        cout << "Enter marks of student "
             << i + 1 << ": ";

        cin >> marks[i];

        if (!isValid(marks[i]))
        {
            cout << "Invalid marks! Enter 0 to 100.";
            return 1;
        }
    }

    int total = calculateTotal(marks, SIZE);
    int highest = findHighest(marks, SIZE);
    int lowest = findLowest(marks, SIZE);
    double average = calculateAverage(total, SIZE);

    // Display results
    cout << "\n----- MARKS STATISTICS -----\n";

    cout << "Total Marks: " << total << endl;

    cout << fixed << setprecision(2);
    cout << "Average Marks: " << average << endl;

    cout << "Highest Marks: " << highest << endl;
    cout << "Lowest Marks: " << lowest << endl;

    return 0;
}
