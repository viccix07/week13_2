#include <iomanip>
#include <iostream>

using namespace std;

double square(double x){return x*x;}

double apply(double x, double (*f)(double)) {
    return f(x);
}

int main() {
    double x;
    cout << "Enter x: ";
    cin >> x;
    double (*f)(double)=square;
    cout << fixed << setprecision(5);
    cout << apply(x, f);
}