// Name: Anfal Rao
// Roll Number: 2026-UAM-5815
// Question 4: Account Name and Password Checker

#include <iostream>
#include <string>
#include <cctype>
using namespace std;

// Function to reverse a string
string reverseString(string str)
{
    string reversed = "";

    for (int i = str.length() - 1; i >= 0; i--)
    {
        reversed += str[i];
    }

    return reversed;
}

int main()
{
    string password;
    string sentence;
    string word;

    bool hasDigit = false;
    bool hasUpper = false;
    bool hasLower = false;

    cout << "Enter password: ";
    getline(cin, password);

    // Check password rules separately
    for (char ch : password)
    {
        if (isdigit(static_cast<unsigned char>(ch)))
            hasDigit = true;

        if (isupper(static_cast<unsigned char>(ch)))
            hasUpper = true;

        if (islower(static_cast<unsigned char>(ch)))
            hasLower = true;
    }

    cout << "\nPassword checking:\n";

    bool valid = true;

    if (password.length() < 8)
    {
        cout << "Fails the length rule.\n";
        valid = false;
    }

    if (!hasDigit)
    {
        cout << "Fails the digit rule.\n";
        valid = false;
    }

    if (!hasUpper)
    {
        cout << "Fails the uppercase rule.\n";
        valid = false;
    }

    if (!hasLower)
    {
        cout << "Fails the lowercase rule.\n";
        valid = false;
    }

    if (valid)
        cout << "Password is valid.\n";

    // Count vowels in a complete sentence
    cout << "\nEnter a sentence: ";
    getline(cin, sentence);

    int vowels = 0;

    for (char ch : sentence)
    {
        ch = tolower(static_cast<unsigned char>(ch));

        if (ch == 'a' || ch == 'e' || ch == 'i' ||
            ch == 'o' || ch == 'u')
        {
            vowels++;
        }
    }

    cout << "Total vowels: " << vowels << endl;

    // Reverse a string
    cout << "\nEnter a word to reverse: ";
    getline(cin, word);

    cout << "Reversed string: "
         << reverseString(word) << endl;

    return 0;
}
