// Anfal Rao
// BS Artificial Intelligence
// Q3: Cricket tournament scoreboard

#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    const int TEAMS = 4, MATCHES = 3;
    int runs, total, bestTotal = -1, bestTeam = 0;

    for (int t = 1; t <= TEAMS; t++) {          // outer loop: teams
        total = 0;                              // reset for every team

        for (int m = 1; m <= MATCHES; m++) {    // inner loop: matches
            do {
                cout << "Team " << t << ", match " << m << " runs: ";
                cin >> runs;
                if (runs < 0 || runs > 500)
                    cout << "Invalid runs. Enter a value from 0 to 500." << endl;
            } while (runs < 0 || runs > 500);

            total += runs;
        }

        cout << "Team " << t << " total: " << total
             << " average: " << fixed << setprecision(2)
             << (double)total / MATCHES << endl;

        if (total > bestTotal) {
            bestTotal = total;
            bestTeam = t;
        }
    }

    cout << "Best team: Team " << bestTeam << " with " << bestTotal << " runs" << endl;

    return 0;
}
