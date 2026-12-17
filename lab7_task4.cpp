// Name: Anfal Rao
// Department: BS Artificial Intelligence, Section A
// Lab 7 - Task 4: Reverse an array in place

#include <iostream>
#include <vector>
#include <cassert>
using namespace std;

void reverseInPlace(vector<int> &v) {
    int i = 0, j = (int)v.size() - 1;
    while (i < j) {
        int t = v[i];
        v[i] = v[j];
        v[j] = t;
        i++;
        j--;
    }
}

int main() {
    int arr1[] = {1, 2, 3, 4, 5};
    vector<int> a(arr1, arr1 + 5);
    reverseInPlace(a);
    int exp1[] = {5, 4, 3, 2, 1};
    vector<int> e1(exp1, exp1 + 5);
    assert(a == e1);

    int arr2[] = {1, 2, 3, 4};
    vector<int> b(arr2, arr2 + 4);
    reverseInPlace(b);
    int exp2[] = {4, 3, 2, 1};
    vector<int> e2(exp2, exp2 + 4);
    assert(b == e2);

    cout << "Reversed: ";
    for (int i = 0; i < (int)a.size(); i++)
        cout << a[i] << " ";
    cout << endl;
    cout << "All asserts passed." << endl;
    return 0;
}
