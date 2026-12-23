#include <iostream>
using namespace std;

void invertir(int a[], int i, int j) {
    while (i < j) {
        int t = a[i];
        a[i++] = a[j];
        a[j--] = t;
    }
}
int main() {
    int a[100], n, k;
    cout << "Cantidad (1-100): ";
    cin >> n;
    if (n < 1 || n > 100) return 0;
    for (int i = 0; i < n; i++) cin >> a[i];
    cout << "Posiciones K: ";
    cin >> k;
    k = ((k % n) + n) % n;
    invertir(a, 0, n - 1);   // truco de las 3 inversiones
    invertir(a, 0, k - 1);
    invertir(a, k, n - 1);
    for (int i = 0; i < n; i++) cout << a[i] << " ";
    cout << endl;
    return 0;
}
