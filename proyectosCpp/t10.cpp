#include<iostream>
#include<cmath>
using namespace std;
int main() {
    int a,b;
    cin >> a >> b;
    double perimetro = (M_PI*2) * sqrt((a * a) + (b * b))/2;
    double area = M_PI * a * b;
    cout << "El perimetro de la elipse es: " << perimetro << endl;
    cout << "El area de la elipse es: " << area << endl;
    return 0;
}