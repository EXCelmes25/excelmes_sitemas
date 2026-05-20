#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int n, centena, decena, unidad, inversa;

    cout << "Ingresa un numero de tres cifras: ";
    cin >> n;

    centena = n / 100;
    decena = (n / 10) % 10;
    unidad = n % 10;

    inversa = (unidad * 100) + (decena * 10) + centena;

    cout << "El inverso del numero es: " << inversa << endl;

    return 0;
}