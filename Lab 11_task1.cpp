#include <iostream>
#include <fstream>
#include <ctime>
using namespace std;

int main() {
    ofstream file("temperature.txt", ios::app);

    if (!file) {
        cout << "Error opening file!";
        return 1;
    }

    float temperature;

    cout << "Enter today's temperature: ";
    cin >> temperature;

    time_t now = time(0);

    file << ctime(&now);
    file << "Temperature: " << temperature << " C" << endl;
    file << "----------------------" << endl;

    file.close();

    cout << "Temperature record saved successfully!";

    return 0;
}
