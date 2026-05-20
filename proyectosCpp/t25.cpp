#include<iostream>
#include<cmath>
using namespace std;
int main () {
    int l, h, H;
    cin >> l >> h >> H;
    double v= (4*(pow(l,3))-(pow(h,3)))/3;
    cout << "El volumen total es: " << v << endl;
    return 0;
}
