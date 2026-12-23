#include <iostream>
#include <stdexcept>
using namespace std;

int main() {
    int numeros[5] = {10, 20, 30, 40, 50};
    int posicion;
    cout << "Ingrese una posicion (0 a 4): ";
    cin >> posicion;

    try {
        if (posicion < 0 || posicion > 4) {
            throw out_of_range("Posicion fuera de rango");
        }
        cout << "Elemento: " << numeros[posicion] << endl;
    }
    catch (const out_of_range& e) {
        cout << "Error: " << e.what() << endl;
    }

    return 0;
}