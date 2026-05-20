#include<iostream>
#include<cmath>
using namespace std;
int main () {
    int r,h;
    cin >> r >> h;
    double v= (M_PI*r*r*h)+(2*r*r*r*M_PI)/3;
    double s= (2*M_PI*r)*(h+r)+(r*r*M_PI);
    cout << "El volumen total es: " << v << endl;
    cout << "La superficie total es: " << s << endl;
    return 0;
}