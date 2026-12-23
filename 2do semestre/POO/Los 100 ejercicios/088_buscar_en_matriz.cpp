#include <iostream>
using namespace std;

int main() {
    int a[20][20], m, n, x;
    bool hallado = false;
    cout << "Filas y columnas (max 20): ";
    cin >> m >> n;
    if (m < 1 || m > 20 || n < 1 || n > 20) return 0;
    for (int i = 0; i < m; i++)
        for (int j = 0; j < n; j++) cin >> a[i][j];
    cout << "Valor a buscar: ";
    cin >> x;
    for (int i = 0; i < m; i++)
        for (int j = 0; j < n; j++)
            if (a[i][j] == x) {
                cout << "Fila " << i << ", columna " << j << endl;
                hallado = true;
            }
    if (!hallado) cout << "No encontrado" << endl;
    return 0;
}
