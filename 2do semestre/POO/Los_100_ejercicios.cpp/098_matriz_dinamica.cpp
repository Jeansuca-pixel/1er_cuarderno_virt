#include <iostream>
using namespace std;

int main() {
    int m, n;
    cout << "Filas y columnas: ";
    cin >> m >> n;
    if (m < 1 || n < 1) return 0;
    int **a = new int*[m];
    for (int i = 0; i < m; i++) a[i] = new int[n];
    for (int i = 0; i < m; i++)
        for (int j = 0; j < n; j++) cin >> a[i][j];
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) cout << a[i][j] << "\t";
        cout << endl;
    }
    for (int i = 0; i < m; i++) delete[] a[i];   // primero las filas
    delete[] a;
    return 0;
}
