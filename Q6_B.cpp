// Name: Anfal Rao
// Roll Number: 2026-UAM-5815
// Question 6: Rainfall Recorder using Vector

#include <iostream>
#include <vector>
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

    // Create vector
    vector<double> rain(n);

    double total = 0;

    cout << "Enter rainfall values:\n";

    for (int i = 0; i < n; i++)
    {
        cout << "Day " << i + 1 << ": ";
        cin >> rain[i];

        if (!cin)
        {
            cout << "Invalid input!" << endl;
            return 1;
        }

        total += rain[i];
    }

    double highest = rain[0];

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

    return 0;
}
