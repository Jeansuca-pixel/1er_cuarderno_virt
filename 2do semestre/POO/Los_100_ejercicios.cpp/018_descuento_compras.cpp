#include <iostream>
using namespace std;

int main() {
    double importe, tasa;
    cout << "Importe de la compra: ";
    cin >> importe;
    if (importe <= 0) {
        cout << "Importe no valido" << endl;
        return 0;
    }
    // Rangos supuestos: el enunciado no los indica
    if (importe < 100) tasa = 0.05;
    else if (importe < 500) tasa = 0.10;
    else tasa = 0.15;
    cout << "Descuento: " << importe * tasa << endl;
    cout << "Total a pagar: " << importe * (1 - tasa) << endl;
    return 0;
}
