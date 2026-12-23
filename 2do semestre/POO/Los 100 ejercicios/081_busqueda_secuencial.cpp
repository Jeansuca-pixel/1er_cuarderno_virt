#include <iostream>
using namespace std;

int main() {
    int a[100], n, x, pos = -1;
    cout << "Cantidad (1-100): ";
    cin >> n;
    if (n < 1 || n > 100) return 0;
    for (int i = 0; i < n; i++) cin >> a[i];
    cout << "Valor a buscar: ";
    cin >> x;
    for (int i = 0; i < n && pos == -1; i++)
        if (a[i] == x) pos = i;
    if (pos != -1) cout << "Encontrado en el indice " << pos << endl;
    else cout << "No encontrado" << endl;
    return 0;
}
