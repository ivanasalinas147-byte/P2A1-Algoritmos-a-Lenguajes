//Erika Ivana Salinas Juarez 
//00591111
//Ing.Tecnologias de la Informacion y Negocios Digitales
//Sumatriple.cpp
#include <iostream>
using namespace std;

int main() {
    float num1, num2, doble, triple;

    cout << "Ingrese número 1: ";
    cin >> num1;

    cout << "Ingrese número 2: ";
    cin >> num2;

    doble = (num1 + num2) * 2;
    triple = (num1 - num2) * 3;

    cout << "Doble de la suma: " << doble << endl;
    cout << "Triple de la resta: " << triple;

    return 0;
}