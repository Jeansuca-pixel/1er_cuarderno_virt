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
        // El signo siempre queda en el numerador
        if (d < 0) {
            n = -n;
            d = -d;
        }
        num = n;
        den = d;
    }

    // Se comparan los productos cruzados
    bool operator==(const Fraccion& f) const {
        return num * f.den == f.num * den;
    }

    bool operator<(const Fraccion& f) const {
        return num * f.den < f.num * den;
    }

    void mostrar() const {
        cout << num << "/" << den;
    }
};

void comparar(const Fraccion& a, const Fraccion& b) {
    a.mostrar();
    cout << " y ";
    b.mostrar();

    if (a == b) {
        cout << " son equivalentes" << endl;
    } else {
        cout << " -> la menor es ";
        if (a < b) a.mostrar();
        else b.mostrar();
        cout << endl;
    }
}

int main() {
    comparar(Fraccion(1, 2), Fraccion(2, 4));
    comparar(Fraccion(2, 3), Fraccion(3, 4));
}
