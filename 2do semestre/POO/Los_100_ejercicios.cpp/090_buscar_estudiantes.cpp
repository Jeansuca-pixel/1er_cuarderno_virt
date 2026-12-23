#include <iostream>
using namespace std;

struct Estudiante {
    int codigo;
    char nombre[40];
    double nota;
};
bool iguales(const char x[], const char y[]) {
    int i = 0;
    while (x[i] != '\0' && x[i] == y[i]) i++;
    return x[i] == y[i];
}
void mostrar(const Estudiante &e) {
    cout << e.codigo << "  " << e.nombre << "  " << e.nota << endl;
}
int main() {
    Estudiante e[100];
    int n, op;
    cout << "Cantidad (1-100): ";
    cin >> n;
    if (n < 1 || n > 100) return 0;
    for (int i = 0; i < n; i++) {
        cout << "Codigo, nombre (sin espacios), nota: ";
        cin >> e[i].codigo;
        cin.width(40);
        cin >> e[i].nombre >> e[i].nota;
    }
    do {
        cout << "1.Codigo 2.Nombre 3.Nota 0.Salir: ";
        if (!(cin >> op)) break;
        int cod = 0;
        char nom[40] = "";
        double nota = 0;
        if (op == 1) cin >> cod;
        else if (op == 2) { cin.width(40); cin >> nom; }
        else if (op == 3) cin >> nota;
        else continue;
        bool hallado = false;
        for (int i = 0; i < n; i++)
            if ((op == 1 && e[i].codigo == cod) ||
                (op == 2 && iguales(e[i].nombre, nom)) ||
                (op == 3 && e[i].nota == nota)) {
                mostrar(e[i]);
                hallado = true;
            }
        if (!hallado) cout << "No encontrado" << endl;
    } while (op != 0);
    return 0;
}
