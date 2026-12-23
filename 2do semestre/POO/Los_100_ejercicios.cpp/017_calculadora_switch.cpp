#include <iostream>
using namespace std;

int main() {
    double a, b;
    char op;
    cout << "Operacion (ej. 5 + 3): ";
    cin >> a >> op >> b;
    switch (op) {
        case '+': cout << a + b << endl; break;
        case '-': cout << a - b << endl; break;
        case '*': cout << a * b << endl; break;
        case '/':
            if (b != 0) cout << a / b << endl;
            else cout << "No se puede dividir entre cero" << endl;
            break;
        default: cout << "Operador no valido" << endl;
    }
    return 0;
}
