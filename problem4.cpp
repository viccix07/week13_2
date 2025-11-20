#include <iostream>

using namespace std;

int maxValue(int* ptrs[], int size) {
    int max = *ptrs[0];
    for (int i = 1; i < size; i++) {
        if (max < *ptrs[i]) {
            max = *ptrs[i];
        }
    }
    return max;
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
    maxValue(ptrs, s);
    cout << maxValue(ptrs, s) << endl;
    return 0;
}