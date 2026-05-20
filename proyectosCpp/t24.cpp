#include<iostream>
#include<cmath>
using namespace std;
int main () {
    int l,a,h;
    cin >> l >> a >> h;
    double vp= (l*a*h);
    double v= (l*a*h)*4/5;
    double vm= v*1000;
    cout << "El volumen a llenar es: " << vm << endl;
    return 0;
}