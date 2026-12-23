#include <iostream>
using namespace std;

struct Estudiante {
    char apellido[40];
    double nota;
    int codigo;
};
int comparar(const char x[], const char y[]) {
    int i = 0;
    while (x[i] != '\0' && x[i] == y[i]) i++;
    return x[i] - y[i];
}
// Criterio: apellido (A-Z), luego nota (mayor primero), luego codigo
bool vaDespues(const Estudiante &a, const Estudiante &b) {
    int c = comparar(a.apellido, b.apellido);
    if (c != 0) return c > 0;
    if (a.nota != b.nota) return a.nota < b.nota;
    return a.codigo > b.codigo;
}
int main() {
    Estudiante e[100];
    int n;
    cout << "Cantidad (1-100): ";
    cin >> n;
    if (n < 1 || n > 100) return 0;
    for (int i = 0; i < n; i++) {
        cout << "Apellido (sin espacios), nota, codigo: ";
        cin.width(40);
        cin >> e[i].apellido >> e[i].nota >> e[i].codigo;
    }
    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - 1 - i; j++)
            if (vaDespues(e[j], e[j + 1])) {
                Estudiante t = e[j];
                e[j] = e[j + 1];
                e[j + 1] = t;
            }
    for (int i = 0; i < n; i++)
        cout << e[i].apellido << "  " << e[i].nota << "  " << e[i].codigo << endl;
    return 0;
}
