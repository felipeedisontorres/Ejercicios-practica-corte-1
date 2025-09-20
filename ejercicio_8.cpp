#include<iostream>
#include <cmath>
using namespace std;


//Escribe un programa que calcule el interés compuesto. La fórmula es la siguiente:

int main() {
    
//pedir datos   
double P;
cout<<"¿cual es la inversion inicial?";
cin>>P;
double r;
cout<<"¿cual la tasa de interes anual?(en decimal)";
cin>>r;
double n;
cout<<"¿cuantas veces se aplicara el interes por año?";
cin>>n;
double t;
cout<<"por cuantos años vas a invertir?";
cin>>t;
//formula
double A = P*pow((1+(r/n)),(n*t));

cout<<"{es resultado del impuesto es: "<<A<<endl;

return 0;

}