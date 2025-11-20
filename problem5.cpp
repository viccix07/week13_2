#include <iostream>

using namespace std;

void incrementOdd(int *ptrs[], int size) {
    for (int i = 0; i < size; i++) {
        if (*ptrs[i] % 2 == 1) {
            *ptrs[i] = *ptrs[i] + 1;
        }
    }
}

int main() {
    int s;
    cout << "Enter number of elements in array: ";
    cin >> s;
    int arr[s];
    for (int i = 0; i < s; i++) {
        cin >> arr[i];
    }
    int *ptrs[s];
    for (int i = 0; i < s; i++) {
        ptrs[i] = &arr[i];
    }
    incrementOdd(ptrs, s);
    for (int i = 0; i < s; i++) {
        cout << *ptrs[i] << endl;
    }
    return 0;
}