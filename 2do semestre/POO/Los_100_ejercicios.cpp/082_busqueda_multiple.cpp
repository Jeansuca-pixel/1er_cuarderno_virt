#include <iostream>
using namespace std;

int main() {
    int a[100], n, x, c = 0;
    cout << "Cantidad (1-100): ";
    cin >> n;
    if (n < 1 || n > 100) return 0;
    for (int i = 0; i < n; i++) cin >> a[i];
    cout << "Valor a buscar: ";
    cin >> x;
    for (int i = 0; i < n; i++)
        if (a[i] == x) {
            cout << "Indice " << i << endl;
            c++;
        }
    cout << "Total de apariciones: " << c << endl;
    return 0;
}
