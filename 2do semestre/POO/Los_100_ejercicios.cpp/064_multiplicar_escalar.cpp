#include <iostream>
using namespace std;

int main() {
    int a[20][20], m, n, k;
    cout << "Filas y columnas (max 20): ";
    cin >> m >> n;
    if (m < 1 || m > 20 || n < 1 || n > 20) return 0;
    for (int i = 0; i < m; i++)
        for (int j = 0; j < n; j++) cin >> a[i][j];
    cout << "Escalar: ";
    cin >> k;
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) cout << a[i][j] * k << "\t";
        cout << endl;
    }
    return 0;
}
