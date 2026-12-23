#include <iostream>
#include <string>
#include <cstdlib>
using namespace std;
// Se considera: 1 anio = 360 dias, 1 mes = 30 dias
class Persona {
public:
    string nombre;
    int anios, meses, dias;

    Persona(string n, int a, int m, int d) {
        nombre = n;
        anios = a;
        meses = m;
        dias = d;
    }

    int enDias() const {
        return anios * 360 + meses * 30 + dias;
    }

    // Convierte dias otra vez a anios, meses y dias
    static Persona desdeDias(string n, int total) {
        return Persona(n, total / 360, (total % 360) / 30, total % 30);
    }

    Persona operator+(const Persona& p) const {
        return desdeDias("Suma", enDias() + p.enDias());
    }

    Persona operator-(const Persona& p) const {
        return desdeDias("Diferencia", abs(enDias() - p.enDias()));
    }

    bool operator==(const Persona& p) const {
        return enDias() == p.enDias();
    }

    void mostrar() const {
        cout << nombre << ": " << anios << " anios, "
             << meses << " meses, " << dias << " dias" << endl;
    }
};

int main() {
    Persona p1("Ana", 20, 8, 25);
    Persona p2("Luis", 18, 5, 10);

    p1.mostrar();
    p2.mostrar();
    (p1 + p2).mostrar();
    (p1 - p2).mostrar();

    if (p1 == p2) cout << "Tienen la misma edad" << endl;
    else cout << "Tienen distinta edad" << endl;
}
