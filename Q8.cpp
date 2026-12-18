// Name: Anfal Rao
// Roll Number: 2026-UAM-5815
// Question 8: Clinic Appointment Manager

#include <iostream>
#include <vector>
#include <string>
#include <iomanip>
#include <cassert>
using namespace std;

struct Patient
{
    int id;
    string name;
    int age;
    double fee;
};

// Function to find patient by ID
int findPatient(const vector<Patient> &v, int id)
{
    for (int i = 0; i < static_cast<int>(v.size()); i++)
    {
        if (v[i].id == id)
        {
            return i;
        }
    }

    return -1;
}

// Function to calculate total fees
double totalFees(const vector<Patient> &v)
{
    double total = 0;

    for (const Patient &p : v)
    {
        total += p.fee;
    }

    return total;
}

// Function to display all patients
void showPatients(const vector<Patient> &v)
{
    if (v.empty())
    {
        cout << "No patients registered!\n";
        return;
    }

    cout << "\n========== PATIENT RECORDS ==========\n";

    // Nested loop to print table borders
    for (int row = 0; row < 2; row++)
    {
        for (int col = 0; col < 46; col++)
        {
            cout << "-";
        }
        cout << endl;

        if (row == 0)
        {
            cout << left
                 << setw(8) << "| ID"
                 << setw(18) << "Name"
                 << setw(10) << "Age"
                 << setw(10) << "Fee" << "|\n";
        }
    }

    for (const Patient &p : v)
    {
        cout << left
             << setw(8) << p.id
             << setw(18) << p.name
             << setw(10) << p.age
             << setw(10) << p.fee << endl;
    }

    cout << "----------------------------------------------\n";
}

int main()
{
    // Test totalFees before menu starts
    vector<Patient> testPatients =
    {
        {1, "Ali", 20, 500},
        {2, "Sara", 25, 800},
        {3, "Hamza", 30, 300}
    };

    assert(totalFees(testPatients) == 1600);

    cout << "Initial assertion test passed!\n";

    vector<Patient> patients;

    int nextID = 1;
    int choice;

    do
    {
        cout << "\n===== CLINIC APPOINTMENT MANAGER =====\n";
        cout << "1. Add Patient\n";
        cout << "2. Show All Patients\n";
        cout << "3. Search Patient by ID\n";
        cout << "4. Show Total Fees and Oldest Patient\n";
        cout << "0. Exit\n";

        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1)
        {
            Patient p;

            p.id = nextID++;

            cout << "Enter patient name: ";
            cin >> ws;
            getline(cin, p.name);

            cout << "Enter patient age: ";
            cin >> p.age;

            if (!cin || p.age < 0 || p.age > 120)
            {
                cout << "Invalid age! Enter age from 0 to 120.\n";
                return 1;
            }

            cout << "Enter consultation fee: ";
            cin >> p.fee;

            if (!cin || p.fee < 0)
            {
                cout << "Invalid fee! Fee cannot be negative.\n";
                return 1;
            }

            patients.push_back(p);

            cout << "Patient added successfully!\n";
            cout << "Assigned Patient ID: " << p.id << endl;
        }

        else if (choice == 2)
        {
            showPatients(patients);
        }

        else if (choice == 3)
        {
            int id;

            cout << "Enter patient ID to search: ";
            cin >> id;

            int index = findPatient(patients, id);

            if (index != -1)
            {
                cout << "\nPatient found!\n";
                cout << "ID: " << patients[index].id << endl;
                cout << "Name: " << patients[index].name << endl;
                cout << "Age: " << patients[index].age << endl;
                cout << "Fee: " << patients[index].fee << endl;
            }
            else
            {
                cout << "Patient not found!\n";
            }
        }

        else if (choice == 4)
        {
            if (patients.empty())
            {
                cout << "No patient records available!\n";
            }
            else
            {
                double total = totalFees(patients);

                int oldestIndex = 0;

                for (int i = 1;
                     i < static_cast<int>(patients.size()); i++)
                {
                    if (patients[i].age >
                        patients[oldestIndex].age)
                    {
                        oldestIndex = i;
                    }
                }

                cout << "\nTotal Fees: " << total << endl;

                cout << "Oldest Patient: "
                     << patients[oldestIndex].name << endl;

                cout << "Age: "
                     << patients[oldestIndex].age << endl;
            }
        }

        else if (choice == 0)
        {
            cout << "Exiting Clinic Manager...\n";
        }

        else
        {
            cout << "Invalid menu choice!\n";
        }

    } while (choice != 0);

    return 0;
}
