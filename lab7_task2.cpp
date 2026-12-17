// Name: Anfal Rao
// Department: BS Artificial Intelligence, Section A
// Lab 7 - Task 2: Linear search

#include <iostream>
#include <vector>
#include <cassert>
using namespace std;

int linearSearch(const vector<int> &v, int key) {
    for (int i = 0; i < (int)v.size(); i++) {
        if (v[i] == key)
            return i;
    }
    return -1;
}

int main() {
    int arr[] = {42, 7, 19, 85, 3};
    vector<int> data(arr, arr + 5);

    assert(linearSearch(data, 19) == 2);
    assert(linearSearch(data, 42) == 0);
    assert(linearSearch(data, 3) == 4);
    assert(linearSearch(data, 99) == -1);

    cout << "Search 19 -> " << linearSearch(data, 19) << endl;
    cout << "Search 99 -> " << linearSearch(data, 99) << endl;
    cout << "All asserts passed." << endl;
    return 0;
}
