//Nombre: Felipe Marin Rocco
//ID: 00609549
//Carrera: TI

#include <iostream>
#include <cmath>

using namespace std;

int main() {
	
	int valor1, valor2, valor3, suma, producto;

	cout << "Ingrese el primer valor: " << endl;
	cin >> valor1;
	cout << "Ingrese el segundo valor: " << endl;
	cin >> valor2;
	cout << "Ingrese el tercer valor: " << endl;
	cin >> valor3;

	suma = valor1 + valor2 + valor3;
	producto = valor1 * valor2 * valor3;

	cout << "La suma de los tres valores es: " << suma << endl;
	cout << "El producto de los tres valores es: " << producto << endl;
	
	return 0;
}