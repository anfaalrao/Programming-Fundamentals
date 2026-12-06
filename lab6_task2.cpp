// Anfal Rao
// BS Artificial Intelligence
// Roll No: 2026-UAM-5815
// Lab 6 - Task 2: Tower of Hanoi with move count

#include <cassert>
#include <iostream>
using namespace std;

void hanoi(int n, char from, char to, char via, int &moves) {
    if (n == 0)                           // base case
        return;
    hanoi(n - 1, from, via, to, moves);
    moves++;
    cout << "Move disk " << n << " from " << from << " to " << to << endl;
    hanoi(n - 1, via, to, from, moves);
}

int main() {
    int n;
    cout << "Enter number of disks (small, e.g. 3): ";
    cin >> n;

    int moves = 0;
    hanoi(n, 'A', 'C', 'B', moves);

    cout << "Total moves: " << moves << endl;
    assert(moves == (1 << n) - 1);        // 2^n - 1
    return 0;
}
