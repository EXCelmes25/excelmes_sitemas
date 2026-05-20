#include<iostream>
#include<cmath>
using namespace std;
int main () {
    int gatoA, gatoB, ratonC;
    if (!(cin >> gatoA >> gatoB >> ratonC)) {
        return 0;
    }
    int distA = abs(ratonC - gatoA);
    int distB = abs(ratonC - gatoB);
    if (distA < distB) {
        cout << "gato A";
    } else if (distB < distA) {
        cout << "gato B";
    } else {
        cout << "raton C";
    }
    return 0;


}