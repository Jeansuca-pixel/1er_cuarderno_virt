#include <iostream>
using namespace std;

struct Estudiante {
    int codigo;
    char nombre[40];
    double nota;
};
void registrar(Estudiante *e) {
    cout << "Codigo, nombre (sin espacios), nota: ";
    cin >> e->codigo;
    cin.width(40);
    cin >> e->nombre >> e->nota;
}
void mostrar(const Estudiante *e, int n) {
    for (const Estudiante *p = e; p < e + n; p++)
        cout << p->codigo << "  " << p->nombre << "  " << p->nota << endl;
}
int main() {
    int n;
    cout << "Cantidad de estudiantes: ";
    cin >> n;
    if (n < 1) return 0;
    Estudiante *lista = new Estudiante[n];
    for (int i = 0; i < n; i++) registrar(lista + i);
    mostrar(lista, n);
    delete[] lista;
    return 0;
}
