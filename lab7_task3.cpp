// Name: Anfal Rao
// Department: BS Artificial Intelligence, Section A
// Lab 7 - Task 3: Bubble sort with swap count

#include <iostream>
#include <vector>
#include <cassert>
using namespace std;

int bubbleSort(vector<int> &v) {
    int swaps = 0;
    int n = v.size();
    for (int pass = 0; pass < n - 1; pass++) {
        for (int j = 0; j < n - 1 - pass; j++) {
            if (v[j] > v[j + 1]) {
                int t = v[j];
                v[j] = v[j + 1];
                v[j + 1] = t;
                swaps++;
            }
        }
    }
    return swaps;
}

int main() {
    int arr[] = {5, 1, 4, 2, 8};
    vector<int> a(arr, arr + 5);
    int swaps = bubbleSort(a);

    int exp[] = {1, 2, 4, 5, 8};
    vector<int> expected(exp, exp + 5);
    assert(swaps == 4);
    assert(a == expected);

    cout << "Sorted: ";
    for (int i = 0; i < (int)a.size(); i++)
        cout << a[i] << " ";
    cout << endl;
    cout << "Swaps: " << swaps << endl;
    cout << "All asserts passed." << endl;
    return 0;
}
