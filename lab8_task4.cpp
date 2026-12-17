// Name: Anfal Rao
// Department: BS Artificial Intelligence, Section A
// Lab 8 - Task 4: Letter frequency in a paragraph

#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main() {
    string text;
    cout << "Enter a paragraph: ";
    getline(cin, text);

    int count[26] = {0};
    for (int i = 0; i < (int)text.length(); i++) {
        if (isalpha((unsigned char)text[i]))
            count[tolower((unsigned char)text[i]) - 'a']++;
    }

    cout << "\nLetter frequencies:" << endl;
    for (int i = 0; i < 26; i++) {
        if (count[i] > 0)
            cout << (char)('a' + i) << " : " << count[i] << endl;
    }
    return 0;
}
