#include<iostream>
#include<cmath>
using namespace std;
int main () {
    int B,b,h;
    cin >> B >> b >> h;
    double v= ((B*B)+(b*b)+sqrt((B*B)*(b*b)))*h/3;
    cout << "El volumen total es: " << v << endl;
    return 0;
}
