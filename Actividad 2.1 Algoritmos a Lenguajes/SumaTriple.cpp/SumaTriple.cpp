/*Nombre: Felipe Marin Rocco
ID: 00609549
Carrera: TI
*/

#include <iostream>
#include <cmath>

using namespace std;

int main() {
	
	int val1, val2, doble, triple;

	cout << "Ingrese el pimer valor: " << endl;
	cin >> val1;
	cout << "Ingrese el segundo valor: " << endl;
	cin >> val2;

	doble = (val1 + val2) * 2;
	triple = (val1 - val2) * 3;

	cout << "El doble de la suma de sus valores es: " << doble << endl;
	cout << "El triple de la resta de sus valores es: " << triple << endl;

	return 0;
}