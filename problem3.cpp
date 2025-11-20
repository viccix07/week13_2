#include <iostream>

using namespace std;

void reverseArray(int *ptrs[], int size) {
    int start=0;
    int end=size-1;
    int temp;
    while(start<end) {
        temp = *ptrs[start];
        *ptrs[start] = *ptrs[end];
        *ptrs[end] = temp;
        start++;
        end--;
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
    reverseArray(ptrs, s);
    for (int i = 0; i < s; i++) {
        cout << *ptrs[i] << " ";
    }
}