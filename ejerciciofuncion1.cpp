/*
Ejercicio 1 — Suma y promedio de 3 números
Autor: Joan Cardenas
Fecha: 16 marzo 2026

Desarrolla un programa que permita ingresar 3 números enteros y que use funciones
para:

- leer los números
- calcular la suma
- calcular el promedio
- mostrar los resultados
*/

#include <iostream>
using namespace std;

void leerNumeros(int &a, int &b, int &c){
    cout << "Ingrese numero 1: ";
    cin >> a;

    cout << "Ingrese numero 2: ";
    cin >> b;

    cout << "Ingrese numero 3: ";
    cin >> c;
}

int calcularSuma(int a, int b, int c){
    return a + b + c;
}

float calcularPromedio(int suma){
    return suma / 3.0;
}

void mostrarResultados(int suma, float promedio){
    cout << "Suma: " << suma << endl;
    cout << "Promedio: " << promedio << endl;
}

int main(){

    int n1,n2,n3;
    int suma;
    float promedio;

    leerNumeros(n1,n2,n3);

    suma = calcularSuma(n1,n2,n3);

    promedio = calcularPromedio(suma);

    mostrarResultados(suma,promedio);

    return 0;
}