/*
Ejercicio 4 — Intercambio de dos números
Autor: Joan Cardenas
Fecha: 16 marzo 2026

Desarrolla un programa que permita ingresar dos números enteros y luego
intercambiar sus valores usando una función.

El programa debe:

• mostrar los valores antes del intercambio,
• realizar el intercambio usando una función,
• mostrar los valores después del intercambio.

*/

#include <iostream>
using namespace std;

void leerDatos(int &a, int &b){
    cout << "Ingrese numero 1: ";
    cin >> a;

    cout << "Ingrese numero 2: ";
    cin >> b;
}

void intercambiar(int &a, int &b){
    int temp;

    temp = a;
    a = b;
    b = temp;
}

void mostrar(int a, int b){
    cout << "Numero 1: " << a << endl;
    cout << "Numero 2: " << b << endl;
}

int main(){

    int n1,n2;

    leerDatos(n1,n2);

    cout << "Valores antes del intercambio:" << endl;
    mostrar(n1,n2);

    intercambiar(n1,n2);

    cout << "Valores despues del intercambio:" << endl;
    mostrar(n1,n2);

    return 0;
}