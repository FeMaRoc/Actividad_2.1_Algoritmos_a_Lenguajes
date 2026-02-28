/*Nombre: Felipe Marin Rocco
ID: 00609549
Carrera: TI
*/

#include <iostream>
#include <cmath>

using namespace std;

int main() {

	double num1, num2, r2, r3;

	cout << "Ingrese el primer valor: " << endl;
	cin >> num1;
	cout << "Ingrese el segundo valor: " << endl;
	cin >> num2;

	r2 = sqrt(num1 * num2 / 2);
	r3 = cbrt((pow(num1, 2) + pow(num2, 3)) / 4 * 3);

	cout << "La raiz cuadrada del producto de los dos valores dividido entre 2 es: " << r2 << endl;
	cout << "La raiz cubica de la suma del primer valor al cuadrado y el segundo valor al cubo dividido entre 4 y multiplicado por 3 es: " << r3 << endl;

	return 0;
}