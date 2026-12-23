#include <iostream>
using namespace std;

int main() {
    int a[101], n, x;
    cout << "Cantidad (0-100): ";
    cin >> n;
    if (n < 0 || n > 100) return 0;
    cout << "Elementos en orden ascendente: ";
    for (int i = 0; i < n; i++) cin >> a[i];
    cout << "Nuevo elemento: ";
    cin >> x;
    int i = n - 1;
    while (i >= 0 && a[i] > x) {
        a[i + 1] = a[i];
        i--;
    }
    a[i + 1] = x;
    n++;
    for (int k = 0; k < n; k++) cout << a[k] << " ";
    cout << endl;
    return 0;
}
