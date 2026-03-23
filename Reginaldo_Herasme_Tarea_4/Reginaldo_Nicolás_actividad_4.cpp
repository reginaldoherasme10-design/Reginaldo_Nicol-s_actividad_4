#include <iostream>
using namespace std;

int main() {

    int n, numero;
    int positivos = 0;
    int negativos = 0;
    int pares = 0;
    int impares = 0;

    cout << "Cuantos numeros desea ingresar? ";
    cin >> n;

    for (int i = 1; i <= n; i++) {

        cout << "Ingrese el numero " << i << ": ";
        cin >> numero;

        // positivo o negativo
        if (numero > 0) {
            positivos++;
        }
        else if (numero < 0) {
            negativos++;
        }

        //par o impar
        if (numero % 2 == 0) {
            pares++;
        }
        else {
            impares++;
        }
    }

	cout << "\n--------------\n";
    cout << "RESULTADOS";
	cout << "\n---------------\n";
    cout << "Numeros positivos: " << positivos << "\n";
    cout << "Numeros negativos: " << negativos << "\n";
    cout << "Numeros pares:     " << pares << "\n";
    cout << "Numeros impares:   " << impares << "\n";

    return 0;
}