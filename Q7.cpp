// Name: Anfal Rao
// Roll Number: 2026-UAM-5815
// Question 7: Student Result Register

#include <iostream>
#include <string>
#include <limits>
using namespace std;

struct Student
{
    int roll;
    string name;
    double cgpa;
};

// Function to input student information
void inputStudent(Student &s)
{
    cout << "Enter roll number: ";
    cin >> s.roll;

    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    cout << "Enter student name: ";
    getline(cin, s.name);

    cout << "Enter CGPA: ";
    cin >> s.cgpa;

    while (s.cgpa < 0.0 || s.cgpa > 4.0)
    {
        cout << "Invalid CGPA! Enter between 0 and 4: ";
        cin >> s.cgpa;
    }
}

// Function to print student information
void printStudent(const Student &s)
{
    cout << s.roll << "\t"
         << s.name << "\t"
         << s.cgpa << endl;
}

// Function to find topper
int findTopper(const Student s[], int n)
{
    int topperIndex = 0;

    for (int i = 1; i < n; i++)
    {
        if (s[i].cgpa > s[topperIndex].cgpa)
        {
            topperIndex = i;
        }
    }

    return topperIndex;
}

// Function to search student by roll number
int findByRoll(const Student s[], int n, int roll)
{
    for (int i = 0; i < n; i++)
    {
        if (s[i].roll == roll)
        {
            return i;
        }
    }

    return -1;
}

// Function to count probation students
int countProbation(const Student s[], int n)
{
    int count = 0;

    for (int i = 0; i < n; i++)
    {
        if (s[i].cgpa < 2.0)
        {
            count++;
        }
    }

    return count;
}

int main()
{
    Student list[5];

    cout << "===== STUDENT RESULT REGISTER =====\n";

    // Input five students
    for (int i = 0; i < 5; i++)
    {
        cout << "\nStudent " << i + 1 << endl;
        inputStudent(list[i]);
    }

    // Display student register
    cout << "\n===== STUDENT REGISTER =====\n";
    cout << "Roll\tName\tCGPA\n";

    for (int i = 0; i < 5; i++)
    {
        printStudent(list[i]);
    }

    // Find topper
    int topperIndex = findTopper(list, 5);

    Student *p = &list[topperIndex];

    cout << "\n===== TOPPER =====\n";
    cout << "Topper Name: " << p->name << endl;
    cout << "Topper CGPA: " << p->cgpa << endl;

    // Search by roll number
    int roll;

    cout << "\nEnter roll number to search: ";
    cin >> roll;

    int index = findByRoll(list, 5, roll);

    if (index != -1)
    {
        cout << "Student found:\n";
        printStudent(list[index]);
    }
    else
    {
        cout << "Student not found!\n";
    }

    // Count probation students
    cout << "\nStudents on probation: "
         << countProbation(list, 5) << endl;

    return 0;
}
