#include <iostream>

using namespace std;

int add(int a, int b) {return a + b;}

int main() {
    int n,a;
    cin>>n>>a;
    int (*funcPo)(int, int)=add;
    cout << funcPo(n,a);
    return 0;
}