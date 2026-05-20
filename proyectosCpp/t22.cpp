#include<iostream>
#include<cmath>
using namespace std;
int main () {
    int R,r,h;
    cin >> R >> r >> h;
    double v= ((R*R)+(r*r)+R*r)*(M_PI*h/3);
    cout << "El volumen total es: " << v << endl;
    return 0;
}