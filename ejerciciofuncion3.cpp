/*
Ejercicio 3 — Área de un rectángulo
Autor: Joan Cardenas
Fecha: 16 marzo 2026

Desarrolla un programa que permita ingresar la base y la altura de un rectángulo.
Usa funciones para:

• leer los datos,
• calcular el área,
• mostrar el resultado.
El programa debe trabajar con valores reales si el usuario ingresa decimal.

*/

#include <iostream>
using namespace std;

void leerDatos(float &base, float &altura){
    cout << "Ingrese la base: ";
    cin >> base;

    cout << "Ingrese la altura: ";
    cin >> altura;
}

float calcularArea(float base, float altura){
    return base * altura;
}

void mostrarResultado(float area){
    cout << "El area del rectangulo es: " << area << endl;
}

int main(){

    float base, altura, area;

    leerDatos(base,altura);

    area = calcularArea(base,altura);

    mostrarResultado(area);

    return 0;
}