#include<iostream>
#include<cmath>
using namespace std;
int main() {
    int b,v,h;
    cin >>b>>v>>h;
    double area = ((b+v)*h)/2;
    cout<< "El area del trapecio es: " << area << endl;
    return 0;
}