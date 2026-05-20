#include<iostream>
#include<cmath>
using namespace std;
int main() {
    int a,l;
    cin >> a >> l;
    double perimetro = 5 * l;
    double area = (a * (5 * l) / 2);
    cout << "El perimetro del pentagono es: " << perimetro << endl;
    cout << "El area del pentagono es: " << area << endl;
    return 0;
}