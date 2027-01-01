#include <iostream>
#include "mathutil.h"
using namespace std;

int main()
{
    int choice;
    do
    {
        cout << "\n===== LAB 6: RECURSION =====\n";
        cout << "1. Binary to Decimal\n";
        cout << "2. Tower of Hanoi\n";
        cout << "3. Compare Fibonacci\n";
        cout << "4. Factorial\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";

        if (!(cin >> choice))
        {
            cout << "Invalid input. Please enter a number.\n";
            return 1;
        }

        if (choice == 1)
        {
            long long binary;
            cout << "Enter binary number: ";
            if (!(cin >> binary) || binary < 0)
            {
                cout << "Invalid binary number.\n";
                return 1;
            }

            long long temp = binary;
            bool valid = true;
            while (temp > 0)
            {
                if (temp % 10 > 1)
                {
                    valid = false;
                    break;
                }
                temp /= 10;
            }

            if (valid)
                cout << "Decimal = " << binaryToDecimal(binary) << endl;
            else
                cout << "Please enter only 0 and 1.\n";
        }
        else if (choice == 2)
        {
            int n;
            long long moves = 0;
            cout << "Enter number of disks (1-20): ";
            if (!(cin >> n) || n < 1 || n > 20)
            {
                cout << "Invalid number of disks.\n";
                return 1;
            }
            towerOfHanoi(n, 'A', 'B', 'C', moves);
            cout << "Total moves = " << moves << endl;
        }
        else if (choice == 3)
        {
            int n;
            cout << "Enter Fibonacci position (0-40): ";
            if (!(cin >> n) || n < 0 || n > 40)
            {
                cout << "Enter a value from 0 to 40.\n";
                return 1;
            }
            cout << "Recursive Fibonacci = " << fibRecursive(n) << endl;
            cout << "Iterative Fibonacci = " << fibIterative(n) << endl;
        }
        else if (choice == 4)
        {
            int n;
            cout << "Enter number (0-20): ";
            if (!(cin >> n) || n < 0 || n > 20)
            {
                cout << "Enter a value from 0 to 20.\n";
                return 1;
            }
            cout << "Factorial = " << factorial(n) << endl;
        }
        else if (choice == 5)
        {
            cout << "Program ended.\n";
        }
        else
        {
            cout << "Invalid choice!\n";
        }
    } while (choice != 5);

    return 0;
}
