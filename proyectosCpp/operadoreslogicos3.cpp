#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    int usuario, cpu;
    srand(time(0));

    cout << "1. Piedra, 2. Papel, 3. Tijera: ";
    cin >> usuario;

    cpu = rand() % 3 + 1;
    cout << "Computadora eligio: " << cpu << endl;

    if (usuario == cpu) {
        cout << "Empate ";
    } else if ((usuario == 1 && cpu == 3) || (usuario == 2 && cpu == 1) || (usuario == 3 && cpu == 2)) {
        cout << "Ganaste ";
    } else {
        cout << "Perdiste ";
    } if (usuario < 1 || usuario > 3) {
        cout << "Opcion no valida imbecil";
    }
    cout << "hecho por Paulo Excelmes" << endl;

    return 0;
}