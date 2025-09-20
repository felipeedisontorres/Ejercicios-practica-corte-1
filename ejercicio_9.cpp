#include<iostream>
using namespace std;

// MAXIMO COMUN DIVISOR

int main() {

// Pedir números al usuario
int x,y;
cout<<"ingrese un numero";
cin>>x;
cout<<"ingrese el segundo numero";
cin>>y;

// Algoritmo de Euclides
while (x!= 0) {
        int temp = x;   
        x = y % x; 
        y = temp;   
    }

cout<<"el maximo comun divisor es: "<<y<<endl;

return 0;

}