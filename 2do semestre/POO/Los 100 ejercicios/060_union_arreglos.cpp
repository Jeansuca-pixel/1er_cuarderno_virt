#include <iostream>
using namespace std;

void agregar(int c[], int &m, int x) {
    for (int i = 0; i < m; i++)
        if (c[i] == x) return;
    c[m++] = x;
}
int main() {
    int c[200], m = 0, n, x;
    for (int k = 1; k <= 2; k++) {
        cout << "Cantidad del arreglo " << k << " (max 100): ";
        cin >> n;
        if (n < 0 || n > 100) return 0;
        for (int i = 0; i < n; i++) {
            cin >> x;
            agregar(c, m, x);
        }
    }
    cout << "Union: ";
    for (int i = 0; i < m; i++) cout << c[i] << " ";
    cout << endl;
    return 0;
}
