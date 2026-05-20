#include<iostream>
#include<cmath>
using namespace std;
int main() {
    int r;
    cin >> r;
    double volumen = (4.0/3.0) * M_PI * pow (r,3);
    cout << "El volumen de la esfera es: " << volumen << endl;
    return 0;
}