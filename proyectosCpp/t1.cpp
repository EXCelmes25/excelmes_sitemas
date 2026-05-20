# include <iostream>
# include <cmath>
using namespace std;

int main() {
    int h,b;
    cin >> h >> b;
    double area = (h * b);
    double perimetro = 2 * (h+b);
    cout << "El area del rectangulo es: " << area << endl;
    cout << "El perimetro del rectangulo es: " << perimetro << endl;
    return 0;
}