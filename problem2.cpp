#include <iostream>

using namespace std;

bool greaterThan10(int a) {
    if (a > 10) {
        return true;
    }
    return false;
}

int main() {
    int s;
    int count=0;
    cout << "Enter number of elements in array: ";
    cin >> s;
    int arr[s];
    for (int i = 0; i < s; i++) {
        cin >> arr[i];
    }
    bool (*n)(int)=greaterThan10;
    for (int i = 0; i < s; i++) {
        if (n(arr[i])) {
            count++;
        }
    }
    cout << count << endl;
    return 0;
}