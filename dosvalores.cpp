//Erika Ivana Salinas Juarez 
//00591111
//Ing.Tecnologias de la Informacion y Negocios Digitales
//Dosvalores.cpp
#include <iostream>
using namespace std;

int main() {
    float num1, num2, mult;

    cout << "Ingrese número 1: ";
    cin >> num1;

    cout << "Ingrese número 2: ";
    cin >> num2;

    mult = num1 * num2;

    cout << "Resultado: " << mult << endl;
    cout << num1 << " x " << num2 << " = " << mult;

    return 0;
}