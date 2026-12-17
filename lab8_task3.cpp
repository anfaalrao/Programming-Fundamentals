// Name: Anfal Rao
// Department: BS Artificial Intelligence, Section A
// Lab 8 - Task 3: Palindrome check (ignoring case and spaces)

#include <iostream>
#include <string>
#include <cctype>
using namespace std;

bool isPalindrome(const string &s) {
    string clean = "";
    for (int i = 0; i < (int)s.length(); i++) {
        if (isalnum((unsigned char)s[i]))
            clean += (char)tolower((unsigned char)s[i]);
    }
    int i = 0, j = (int)clean.length() - 1;
    while (i < j) {
        if (clean[i] != clean[j])
            return false;
        i++;
        j--;
    }
    return true;
}

int main() {
    string text;
    cout << "Enter a string: ";
    getline(cin, text);

    if (isPalindrome(text))
        cout << "\"" << text << "\" is a palindrome." << endl;
    else
        cout << "\"" << text << "\" is NOT a palindrome." << endl;
    return 0;
}
