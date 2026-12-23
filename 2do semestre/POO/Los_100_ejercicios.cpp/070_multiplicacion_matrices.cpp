#include <iostream>
using namespace std;

int main() {
    int a[20][20], b[20][20], c[20][20], f1, c1, f2, c2;
    cout << "Filas y columnas de A: ";
    cin >> f1 >> c1;
    cout << "Filas y columnas de B: ";
    cin >> f2 >> c2;
    if (c1 != f2 || f1 < 1 || f1 > 20 || c1 < 1 || c1 > 20 || c2 < 1 || c2 > 20) {
        cout << "Dimensiones no validas" << endl;
        return 0;
    }
    cout << "Matriz A:" << endl;
    for (int i = 0; i < f1; i++)
        for (int j = 0; j < c1; j++) cin >> a[i][j];
    cout << "Matriz B:" << endl;
    for (int i = 0; i < f2; i++)
        for (int j = 0; j < c2; j++) cin >> b[i][j];
    cout << "A x B:" << endl;
    for (int i = 0; i < f1; i++) {
        for (int j = 0; j < c2; j++) {
            c[i][j] = 0;
            for (int k = 0; k < c1; k++) c[i][j] += a[i][k] * b[k][j];
            cout << c[i][j] << "\t";
        }
        cout << endl;
    }
    return 0;
}
