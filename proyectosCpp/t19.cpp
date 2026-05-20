#include<iostream>
#include<cmath>
using namespace std;
int main () {
    int b,l,h;
    cin >> b >> l >> h;
    double vp= (b*b*l);
    double vd= (h*(pow(b,2)))*1/3;
    double volumen_total= vp + vd;
    double ap= sqrt((h*h)+((b*b)/4));
    double sp= 4*(b*l)+(b*b);
    double sd= ((b*ap)/2)*4;
    double superficie_total= sp + sd;
    cout << "El volumen total es: " << volumen_total << endl;
    cout << "La superficie total es: " << superficie_total << endl;
    return 0;
}