#include <iostream>
using namespace std;

int main() {
    int secreto, x, intentos = 0;
    // Sin <cstdlib> no hay rand(): otra persona ingresa el secreto
    cout << "Jugador 1, ingrese el numero secreto: ";
    cin >> secreto;
    for (int i = 0; i < 50; i++) cout << endl;
    do {
        cout << "Adivina: ";
        if (!(cin >> x)) return 0;
        intentos++;
        if (x < secreto) cout << "Es mayor" << endl;
        else if (x > secreto) cout << "Es menor" << endl;
    } while (x != secreto);
    cout << "Correcto en " << intentos << " intentos" << endl;
    return 0;
}
