#include<iostream>

int main (){

    int i,s;
    s=0;
    for (i=10;i>=1;i--){
        s=s-i;
    }
    std::cout << "La resta es: " << s << std::endl;
    return 0;
}
