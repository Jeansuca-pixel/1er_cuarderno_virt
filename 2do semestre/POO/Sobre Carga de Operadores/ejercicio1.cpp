#include <iostream>
#include <cstdlib>
using namespace std;
class Fraccion {
public:
    int num, den;
    Fraccion(int n, int d) {
        if (d == 0) {
            cout << "Error: el denominador no puede ser cero" << endl;
            exit(1);
        }
        num = n;
        den = d;
    }
    Fraccion operator+(const Fraccion& f) const {
        return Fraccion(num * f.den + f.num * den, den * f.den);
    }
    Fraccion operator-(const Fraccion& f) const {
        return Fraccion(num * f.den - f.num * den, den * f.den);
    }
    // Dividir es multiplicar en cruz
    Fraccion operator/(const Fraccion& f) const {
        return Fraccion(num * f.den, den * f.num);
    }
    void mostrar() const {
        cout << num << "/" << den << endl;
    }
};

int main() {
    Fraccion f1(2, 3), f2(3, 4);

    cout << "Suma: ";      (f1 + f2).mostrar();
    cout << "Resta: ";     (f1 - f2).mostrar();
    cout << "Division: ";  (f1 / f2).mostrar();
}
