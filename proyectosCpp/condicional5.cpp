#include<iostream>
using namespace std;
int main(){
    int a,b;
    cin >> a >> b;

    cout << (a > b ? "a es mayor que b" : "a no es mayor que b") << " ";

    cout << (a < b ? "a es menor que b" : "a no es menor que b") << " ";

    cout << (a == b ? "a es igual a b" : " a no es igual a b" ) << endl;

    return 0;
}