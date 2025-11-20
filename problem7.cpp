#include <iostream>
#include <iomanip>

using namespace std;

double square(double x){return x*x;}
double cube(double x){return x*x*x;}

int main() {
    double x;
    cin>>x;
    double (*psqrt)(double)=square;
    double (*pcube)(double)=cube;
    double (*n[2])(double)={psqrt, pcube};
    cout << fixed << setprecision(5);
    cout<<n[0](x)<<" "<<n[1](x)<<endl;
    return 0;
}