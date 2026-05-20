#include <iostream>
using namespace std;

int main() {
    double galones, litros, total;
    double precioLitro = 3.86;

    cout << "Ingresa la cantidad de galones vendidos: ";
    cin >> galones;

    litros = galones * 3.785;
    total = litros * precioLitro;

    cout << "Litros vendidos: " << litros << endl;
    cout << "Total a pagar: S/ " << total << endl;

    return 0;
}