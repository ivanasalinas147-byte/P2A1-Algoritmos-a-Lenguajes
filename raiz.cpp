//Erika Ivana Salinas Juarez 
//00591111
//Ing.Tecnologias de la Informacion y Negocios Digitales
//Raiz.cpp
#include <iostream>
#include <cmath>
using namespace std;

int main() {
    float num1, num2, raiz_cuad, raiz_cub;

    cout << "Ingrese número 1: ";
    cin >> num1;

    cout << "Ingrese número 2: ";
    cin >> num2;

    raiz_cuad = pow((num1 * num2) / 2, 1.0/2.0);
    raiz_cub = pow(((pow(num1,2) + pow(num2,3)) / 4) * 3, 1.0/3.0);

    cout << "Raíz cuadrada: " << raiz_cuad << endl;
    cout << "Raíz cúbica: " << raiz_cub;

    return 0;
}