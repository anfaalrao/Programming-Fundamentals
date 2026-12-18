// Name: Anfal Rao
// Roll Number: 2026-UAM-5815
// Question 6: Rainfall Recorder using Dynamic Memory

#include <iostream>
using namespace std;

int main()
{
    int n;

    cout << "Enter number of days: ";
    cin >> n;

    if (n <= 0)
    {
        cout << "Invalid number of days!" << endl;
        return 1;
    }

    // Allocate dynamic memory
    double *rain = new double[n];

    double total = 0;
    double highest;

    cout << "Enter rainfall values:\n";

    for (int i = 0; i < n; i++)
    {
        cout << "Day " << i + 1 << ": ";
        cin >> rain[i];

        if (!cin)
        {
            cout << "Invalid input!" << endl;
            delete[] rain;
            rain = nullptr;
            return 1;
        }

        total += rain[i];
    }

    highest = rain[0];

    for (int i = 1; i < n; i++)
    {
        if (rain[i] > highest)
        {
            highest = rain[i];
        }
    }

    double average = total / n;

    cout << "\nTotal rainfall: " << total << " mm" << endl;
    cout << "Average rainfall: " << average << " mm" << endl;
    cout << "Highest rainfall: " << highest << " mm" << endl;

    // Release allocated memory
    delete[] rain;
    rain = nullptr;

    cout << "Memory released successfully." << endl;

    return 0;
}
