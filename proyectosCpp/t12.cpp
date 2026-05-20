#include<iostream>
#include<cmath>
using namespace std;
int main() {
    int h,r;
    cin>>h>>r;
    double volumen = (M_PI * pow(r,2)) * h;
    cout<<"el volumen del cilindro es: "<< volumen << endl;
    return 0;
}