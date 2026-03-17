/*
Ejercicio 5 — Contador actualizado con referencia
Autor: Joan Cardenas
Fecha: 16 marzo 2026

Desarrolla un programa que pida al usuario un número entero positivo n y luego incremente un contador desde 0 hasta n, usando una función que actualice el valor del contador.

El objetivo es que practiques el uso de paso por referencia para modificar una variable desde una función.

El programa debe mostrar el valor del contador en cada incremento.

*/

#include <iostream>
using namespace std;

void leerNumero(int &n){
    cout << "Ingrese un numero positivo: ";
    cin >> n;
}

void incrementar(int &contador){
    contador++;
}

int main(){

    int n;
    int contador = 0;

    leerNumero(n);

    while(contador < n){

        incrementar(contador);

        cout << "Contador: " << contador << endl;
    }

    return 0;
}