#include <iostream>

using namespace std;

int add(int a,int b) {return a + b;}
int sub(int a, int b) {return a - b;}
int mul(int a, int b) {return a * b;}
int main() {
    int a,b;
    cin>>a>>b;
    int (*calculator[3])(int,int)={add, sub,mul};
    int c;
    cin>>c;
    cout << calculator[c](a, b)<<endl;
    return 0;
}