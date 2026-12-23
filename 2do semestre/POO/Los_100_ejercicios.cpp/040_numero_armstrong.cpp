#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Numero positivo: ";
    cin >> n;
    if (n < 0) {
        cout << "No valido" << endl;
        return 0;
    }
    int digitos = 0, aux = n;
    do { digitos++; aux /= 10; } while (aux > 0);
    long long suma = 0;
    aux = n;
    while (aux > 0) {
        int d = aux % 10;
        long long p = 1;
        for (int i = 0; i < digitos; i++) p *= d;
        suma += p;
        aux /= 10;
    }
    cout << (suma == n ? "Es Armstrong" : "No es Armstrong") << endl;
    return 0;
}
