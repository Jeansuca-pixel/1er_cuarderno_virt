#include <iostream>
using namespace std;

double potencia(double b, int e) {
    if (e == 0) return 1;
    return b * potencia(b, e - 1);
}
int main() {
    double b;
    int e;
    cout << "Base y exponente entero: ";
    cin >> b >> e;
    if (e >= 0) cout << "Resultado: " << potencia(b, e) << endl;
    else if (b != 0) cout << "Resultado: " << 1 / potencia(b, -e) << endl;
    else cout << "No definido" << endl;
    return 0;
}
