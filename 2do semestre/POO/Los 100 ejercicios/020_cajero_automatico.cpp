#include <iostream>
using namespace std;

int main() {
    double saldo = 1000, monto;
    cout << "Saldo disponible: " << saldo << endl;
    cout << "Monto a retirar: ";
    cin >> monto;
    if (monto <= 0) cout << "Monto no valido" << endl;
    else if (monto > saldo) cout << "Saldo insuficiente" << endl;
    else {
        saldo -= monto;
        cout << "Retiro exitoso. Nuevo saldo: " << saldo << endl;
    }
    return 0;
}
