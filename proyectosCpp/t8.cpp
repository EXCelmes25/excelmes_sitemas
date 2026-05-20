#include<iostream>
#include<cmath>
using namespace std;
int main() {
    int a,l;
    cin >> a >> l;
    double perimetro = (6 * l);
    double area = (a * (6 * l) / 2);
    cout<<"el perimetro del hexagono es: "<< perimetro << endl;  
    cout<<"el area del hexagono es: "<< area << endl;
    return 0;
}