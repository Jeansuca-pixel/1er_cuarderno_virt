#include <iostream>
using namespace std;

int main() {
    int a[20][20], m, n, x;
    cout << "Filas y columnas (max 20): ";
    cin >> m >> n;
    if (m < 1 || m > 20 || n < 1 || n > 20) return 0;
    cout << "Matriz ordenada por filas y columnas:" << endl;
    for (int i = 0; i < m; i++)
        for (int j = 0; j < n; j++) cin >> a[i][j];
    cout << "Valor a buscar: ";
    cin >> x;
    int i = 0, j = n - 1;        // empieza arriba a la derecha
    while (i < m && j >= 0) {
        if (a[i][j] == x) {
            cout << "Fila " << i << ", columna " << j << endl;
            return 0;
        }
        if (a[i][j] > x) j--;
        else i++;
    }
    cout << "No encontrado" << endl;
    return 0;
}
