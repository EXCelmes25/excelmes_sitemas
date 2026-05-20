#include<iostream>
#include<cmath>
using namespace std;
int main() {
    int abcd;
    cin >> abcd;
    
    int d1 = abcd / 1000;           
    int d2 = (abcd / 100) % 10;     
    int d3 = (abcd / 10) % 10;      
    int d4 = abcd % 10;             
    
    int veri = (d2 + d3) % 10;
    
    int rpta = d1 * 10000 + d2 * 1000 + d3 * 100 + veri * 10 + d4;
    
    cout << rpta << endl;
    
    return 0;
}