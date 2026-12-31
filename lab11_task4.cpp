#include <iostream>
#include <fstream>
#include <cctype>
using namespace std;

int main() {
    ifstream input("input.txt");
    ofstream output("uppercase.txt");

    if (!input || !output) {
        cout << "File opening error!";
        return 1;
    }

    char ch;

    while (input.get(ch)) {
        output.put(toupper((unsigned char)ch));
    }

    input.close();
    output.close();

    cout << "File copied and converted to uppercase!";

    return 0;
}
