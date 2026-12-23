#include <iostream>
using namespace std;

int main() {
    int a[20][20], n;
    cout << "Orden N (max 20): ";
    cin >> n;
    if (n < 1 || n > 20) return 0;
    bool identidad = true;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++) {
            cin >> a[i][j];
            int esperado = (i == j) ? 1 : 0;
            if (a[i][j] != esperado) identidad = false;
        }
    cout << (identidad ? "Es identidad" : "No es identidad") << endl;
    return 0;
}
