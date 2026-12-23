#include <iostream>
using namespace std;

int main() {
    int a[100], n, x, pos = -1;
    cout << "Cantidad (1-100): ";
    cin >> n;
    if (n < 1 || n > 100) return 0;
    cout << "Elementos en orden ascendente: ";
    for (int i = 0; i < n; i++) cin >> a[i];
    cout << "Valor a buscar: ";
    cin >> x;
    int ini = 0, fin = n - 1;
    while (ini <= fin) {
        int med = (ini + fin) / 2;
        if (a[med] == x) { pos = med; break; }
        if (a[med] < x) ini = med + 1;
        else fin = med - 1;
    }
    if (pos != -1) cout << "Encontrado en el indice " << pos << endl;
    else cout << "No encontrado" << endl;
    return 0;
}
