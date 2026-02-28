//Erika Ivana Salinas Juarez 
//00591111
//Ing.Tecnologias de la Informacion y Negocios Digitales
//Cuadradocubo.cpp
#include <iostream>
#include <cmath>
using namespace std;

int main() {
    float num, cuadrado, cubo, raiz_cuad, raiz_cub;

    cout << "Ingrese un número: ";
    cin >> num;

    cuadrado = pow(num, 2);
    cubo = pow(num, 3);
    raiz_cuad = sqrt(num);
    raiz_cub = pow(num, 1.0/3.0);

    cout << "Cuadrado: " << cuadrado << endl;
    cout << "Cubo: " << cubo << endl;
    cout << "Raíz cuadrada: " << raiz_cuad << endl;
    cout << "Raíz cúbica: " << raiz_cub;

    return 0;
}