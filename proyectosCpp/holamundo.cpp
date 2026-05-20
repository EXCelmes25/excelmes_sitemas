#include <iostream>
using namespace std;

int main() {
    cout<<"hola mundo"<<endl;
    cout<<"les saluda Paulo"<<'\n';
    cout<<"el ingeniero Paulo"<<endl;
    cout<<"hoy vamos a aprender a sumar con un ejemplo 25 + 10"<<endl;
    int x= 25;
    int y= 10;
    int z= x+y;
    cout<<"la suma de x y y es: "<<z<<endl;
    cout<<"ahora vamos a aprender a dividir con un ejemplo 17 / 5"<<endl;
    double b= 17;
    double c= 5;
    double a= b/c;
    cout<<"la division de b y c es: "<<a<<'\n';
    char letra='a';
    cout<<"la letra que corresponde a la division es: "<<letra<<endl;
   
    bool valor1= false;
    bool valor2= false;
    bool valor3= true;
    cout<<"el valor de de a es: "<<valor3<<endl;
    string saludo= "hola mundo";
    cout<<"el saludo es: "<<saludo<<endl;
    string nombre= "Paulo";
    cout<<"bienvenido "<<nombre<<endl;
    cout<<"ingrese el numero del dia de la semana: "<<endl;
    int dia;
    cin>>dia;
    switch(dia){
        case 1:
            cout<<"lunes"<<endl;
            break;
        case 2:
            cout<<"martes"<<endl;
            break;
        case 3:
            cout<<"miercoles"<<endl;
            break;
        case 4:
            cout<<"jueves"<<endl;
            break;
        case 5:
            cout<<"viernes"<<endl;
            break;
        case 6:
            cout<<"sabado"<<endl;
            break;
        case 7:
            cout<<"domingo"<<endl;
            break;
        default:
            cout<<"numero invalido"<<endl;
    }
    return 0;
}