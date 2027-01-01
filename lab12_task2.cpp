/*
Name: Anfal Rao
Roll No: 2026-UAM-5815
Course: CS-303
Lab: 12
Task: 2 - Testing Grade Function
*/

#include <iostream>
#include <cassert>
using namespace std;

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

int main()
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

    cout << "All 10 test cases passed successfully!" << endl;

    return 0;
}
