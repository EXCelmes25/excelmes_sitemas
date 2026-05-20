#include<iostream>
#include<cmath>
using namespace std;
int main(){ 
    int a,b;
    cin >> a >> b;
    if (a+b==5){
        cout << "la suma de a y b es igual a 5" << endl;
    } else {
        cout << "la suma de a y b no es igual a 5" << endl;
    }
    if (a+b==5) {
        int b=b+3;
        int nuevoresultado=a+a+b;
        cout << "la suma de a y b es igual a 5, por lo tanto b es igual a " << nuevoresultado << endl;
    }
} 
    
