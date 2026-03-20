/*
Ejercicio 1: Suma de 5 numeros
Autor: Daniel Cardenas
Fecha: 11 de marzo del 2026

Enunciado: Elaborar un programa que solicite 5 numeros enteros
y calcule la suma total.

E/P/S

Entrada:
    Cinco numeros enteros.

Proceso:
    Inicializar suma en 0
    Repetir 5 veces
        pedir numero
        sumar numero al acumulador

Salida:
    Suma total
    Cantidad de numeros ingresados
*/

#include <iostream>
using namespace std;

int main()
{
    int numero = 0;
    int suma = 0;
    int i = 0;

    for (i = 1; i <= 5; i++)
    {
        cout << "Ingrese el numero " << i << ": ";
        cin >> numero;

        suma = suma + numero;
    }

    cout << "La suma total es: " << suma << endl;
    cout << "Cantidad de numeros ingresados: 5" << endl;

    return 0;
}
