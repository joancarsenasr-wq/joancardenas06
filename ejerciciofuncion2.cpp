/*
Ejercicio 2 — Número mayor entre dos valores
Autor: Joan Cardenas
Fecha: 16 marzo 2026

Desarrolla un programa que permita ingresar dos números enteros y determine cuál
de los dos es mayor.

El programa debe estar modularizado usando funciones para:

• leer los datos,
• comparar los valores,
• mostrar el resultado.
Si ambos números son iguales, el programa también debe indicarlo.

*/

#include <iostream>
using namespace std;

void leerDatos(int &a, int &b){
    cout << "Ingrese primer numero: ";
    cin >> a;

    cout << "Ingrese segundo numero: ";
    cin >> b;
}

void mostrarResultado(int a, int b){

    if(a > b)
        cout << "El numero mayor es: " << a << endl;

    else if(b > a)
        cout << "El numero mayor es: " << b << endl;

    else
        cout << "Ambos numeros son iguales" << endl;
}

int main(){

    int n1,n2;

    leerDatos(n1,n2);

    mostrarResultado(n1,n2);

    return 0;
}