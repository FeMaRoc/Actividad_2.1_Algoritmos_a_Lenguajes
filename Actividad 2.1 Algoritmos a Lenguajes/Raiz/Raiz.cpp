/*Nombre: Felipe Marin Rocco
ID: 00609549
Carrera: TI
*/

#include <iostream>
#include <cmath>

using namespace std;

int main() {

	int base, po2, po3;

	cout << "Ingrese la base: " << endl;
	cin >> base;

	po2 = base * base;
	po3 = base * base * base;

	cout << "El valor de la base al cuadrado es: " << po2 << endl;
	cout << "El valor de la base al cubo es: " << po3 << endl;

	cout << "El valor de la raiz cuadrada mde la base es: " << sqrt(base) << endl;
	cout << "El valor de la raiz cubica de la base es: " << cbrt(base) << endl;

	return 0;
}