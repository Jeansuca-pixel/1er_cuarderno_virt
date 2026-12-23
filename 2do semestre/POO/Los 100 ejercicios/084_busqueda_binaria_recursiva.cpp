#include <iostream>
using namespace std;

int buscar(int a[], int ini, int fin, int x) {
    if (ini > fin) return -1;
    int med = (ini + fin) / 2;
    if (a[med] == x) return med;
    if (a[med] < x) return buscar(a, med + 1, fin, x);
    return buscar(a, ini, med - 1, x);
}
int main() {
    int a[100], n, x;
    cout << "Cantidad (1-100): ";
    cin >> n;
    if (n < 1 || n > 100) return 0;
    cout << "Elementos en orden ascendente: ";
    for (int i = 0; i < n; i++) cin >> a[i];
    cout << "Valor a buscar: ";
    cin >> x;
    int pos = buscar(a, 0, n - 1, x);
    if (pos != -1) cout << "Encontrado en el indice " << pos << endl;
    else cout << "No encontrado" << endl;
    return 0;
}
