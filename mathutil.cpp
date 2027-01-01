#include "mathutil.h"
#include <iostream>
using namespace std;

long long factorial(int n)
{
    if (n <= 1)
        return 1;
    return n * factorial(n - 1);
}

long long fibRecursive(int n)
{
    if (n <= 1)
        return n;
    return fibRecursive(n - 1) + fibRecursive(n - 2);
}

long long fibIterative(int n)
{
    if (n <= 1)
        return n;

    long long first = 0, second = 1;
    for (int i = 2; i <= n; ++i)
    {
        long long next = first + second;
        first = second;
        second = next;
    }
    return second;
}

int binaryToDecimal(long long binary)
{
    if (binary == 0)
        return 0;
    return static_cast<int>(binary % 10) +
           2 * binaryToDecimal(binary / 10);
}

void towerOfHanoi(int n, char source, char auxiliary,
                  char destination, long long &moves)
{
    if (n == 1)
    {
        cout << "Move disk 1 from " << source
             << " to " << destination << endl;
        ++moves;
        return;
    }

    towerOfHanoi(n - 1, source, destination, auxiliary, moves);
    cout << "Move disk " << n << " from " << source
         << " to " << destination << endl;
    ++moves;
    towerOfHanoi(n - 1, auxiliary, source, destination, moves);
}
