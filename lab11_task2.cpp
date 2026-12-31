#include <iostream>
#include <fstream>
#include <sstream>
using namespace std;

int main() {
    ifstream input("students.csv");
    ofstream output("report.txt");

    if (!input || !output) {
        cout << "File opening error!";
        return 1;
    }

    string line, name;
    int marks;

    while (getline(input, line)) {
        stringstream ss(line);

        getline(ss, name, ',');
        ss >> marks;

        char grade;

        if (marks >= 90)
            grade = 'A';
        else if (marks >= 80)
            grade = 'B';
        else if (marks >= 70)
            grade = 'C';
        else if (marks >= 60)
            grade = 'D';
        else
            grade = 'F';

        output << name << " Marks: "
               << marks << " Grade: "
               << grade << endl;
    }

    input.close();
    output.close();

    cout << "Student report generated successfully!";

    return 0;
}
