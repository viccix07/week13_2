#include <iostream>

using namespace std;

int isEven(int a) {
    if (a%2==0) {
        return 1;
    }
    return 0;
}
int main() {
    int (*pisEven)(int)=isEven;
    int size;
    int count=0;
    cout << "Enter size of array: ";
    cin >> size;
    int arr[size];
    for(int i=0;i<size;i++) {
        cin>>arr[i];
    }
    int (*parrs[1])(int)={pisEven};
    for(int i=0;i<size;i++) {
        if (parrs[0](arr[i])==1) {
            count++;
        }
    }
    cout << count << endl;
    return 0;
}