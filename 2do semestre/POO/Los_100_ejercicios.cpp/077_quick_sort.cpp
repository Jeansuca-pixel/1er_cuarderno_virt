#include <iostream>
using namespace std;

void intercambiar(int &x, int &y) {
    int t = x;
    x = y;
    y = t;
}
void quickSort(int a[], int ini, int fin) {
    if (ini >= fin) return;
    int pivote = a[fin], p = ini;
    for (int i = ini; i < fin; i++)
        if (a[i] < pivote) intercambiar(a[i], a[p++]);
    intercambiar(a[p], a[fin]);
    quickSort(a, ini, p - 1);
    quickSort(a, p + 1, fin);
}
int main() {
    int a[100], n;
    cout << "Cantidad (1-100): ";
    cin >> n;
    if (n < 1 || n > 100) return 0;
    for (int i = 0; i < n; i++) cin >> a[i];
    quickSort(a, 0, n - 1);
    for (int i = 0; i < n; i++) cout << a[i] << " ";
    cout << endl;
    return 0;
}
