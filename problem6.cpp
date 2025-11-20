#include <iostream>

using namespace std;

double average(double* ptrs[], int size) {
    double sum = 0.0;
    for (int i = 0; i < size; i++) {
        sum += *ptrs[i];
    }
    return sum / size;
}

int main() {
    int s;
    cout << "Enter number of elements in array: ";
    cin >> s;
    double arr[s];
    for (int i = 0; i < s; i++) {
        cin >> arr[i];
    }
    double *ptrs[s];
    for (int i = 0; i < s; i++) {
        ptrs[i] = &arr[i];
    }
    cout << average(ptrs, s) << endl;
    return 0;
}