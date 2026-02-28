//Erika Ivana Salinas Juarez 
//00591111
//Ing.Tecnologias de la Informacion y Negocios Digitales
//Tres numeros.cpp
#include <iostream>
using namespace std;

int main() {
    float num1, num2, num3, suma, producto;

    cout << "Ingrese número 1: ";
    cin >> num1;

    cout << "Ingrese número 2: ";
    cin >> num2;

    cout << "Ingrese número 3: ";
    cin >> num3;

    suma = num1 + num2 + num3;
    producto = num1 * num2 * num3;

    cout << "Suma: " << suma << endl;
    cout << "Producto: " << producto;

    return 0;
}