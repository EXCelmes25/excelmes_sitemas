#include<iostream>
#include<cmath>
using namespace std;
int main() {
    int c1,c2;
    cin >> c1 >> c2;
    double hipotenusa = sqrt((c1 * c1) + (c2 * c2));
    cout << "La hipotenusa del triangulo es: " << hipotenusa << endl;
    return 0;
}