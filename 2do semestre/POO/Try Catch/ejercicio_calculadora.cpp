#include <iostream>
#include <stdexcept>
using namespace std;

int main() {
    double a, b;
    char op;
    cout << "Primer numero: ";
    cin >> a;
    cout << "Operacion (+ - * /): ";
    cin >> op;
    cout << "Segundo numero: ";
    cin >> b;

    try {
        double resultado;

        switch (op) {
            case '+': resultado = a + b; break;
            case '-': resultado = a - b; break;
            case '*': resultado = a * b; break;
            case '/':
                if (b == 0) {
                    throw runtime_error("No se puede dividir entre cero");
                }
                resultado = a / b;
                break;
            default:
                throw runtime_error("Operacion no valida");
        }

        cout << "Resultado: " << resultado << endl;
    }
    catch (const runtime_error& e) {
        cout << "Error: " << e.what() << endl;
    }

    return 0;
}
