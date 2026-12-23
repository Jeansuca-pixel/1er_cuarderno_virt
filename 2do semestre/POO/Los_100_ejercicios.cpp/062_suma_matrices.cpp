#include <iostream>
using namespace std;

int main() {
    int a[20][20], b[20][20], m, n;
    cout << "Filas y columnas (max 20): ";
    cin >> m >> n;
    if (m < 1 || m > 20 || n < 1 || n > 20) return 0;
    cout << "Matriz A:" << endl;
    for (int i = 0; i < m; i++)
        for (int j = 0; j < n; j++) cin >> a[i][j];
    cout << "Matriz B:" << endl;
    for (int i = 0; i < m; i++)
        for (int j = 0; j < n; j++) cin >> b[i][j];
    cout << "A + B:" << endl;
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) cout << a[i][j] + b[i][j] << "\t";
        cout << endl;
    }
    return 0;
}
