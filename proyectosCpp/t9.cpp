#include<iostream>
#include<cmath>
using namespace std;
int main()
{
    int a,l;
    cin >> a >> l;
    double perimetro = (7 * l);
    double area = (a * (7 * l) / 2);
    cout << "El perimetro del heptagono es: " << perimetro << endl;
    cout << "El area del heptagono es: " << area << endl;
    return 0;
}