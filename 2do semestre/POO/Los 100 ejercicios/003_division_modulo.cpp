#include <iostream>
using namespace std;
int main() {
    int a, b;
    cout << "Ingrese dividendo y divisor: ";
    cin >> a >> b;
    if (b == 0) {
        cout << "El divisor no puede ser cero" << endl;
        return 0;
    }
    cout << "Cociente: " << a / b << endl;
    cout << "Residuo: " << a % b << endl;
    return 0;
}
