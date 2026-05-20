#include<iostream>
#include<cmath>
using namespace std;
int main () {
    int r,h;
    cin >> r >> h;
    double vh = (M_PI*pow(r,3))*2/3;
    double vc = (M_PI*pow(r,2)*h)*1/3;
    double v = vh + vc;
    cout << "El volumen total es: " << v << endl;
    return 0;
}