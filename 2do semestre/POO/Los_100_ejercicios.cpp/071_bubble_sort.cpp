#include <iostream>
using namespace std;

int main() {
    int a[100], n;
    cout << "Cantidad (1-100): ";
    cin >> n;
    if (n < 1 || n > 100) return 0;
    for (int i = 0; i < n; i++) cin >> a[i];
    for (int i = 0; i < n - 1; i++) {
        bool cambio = false;
        for (int j = 0; j < n - 1 - i; j++)
            if (a[j] > a[j + 1]) {
                int t = a[j];
                a[j] = a[j + 1];
                a[j + 1] = t;
                cambio = true;
            }
        if (!cambio) break;   // ya esta ordenado
    }
    for (int i = 0; i < n; i++) cout << a[i] << " ";
    cout << endl;
    return 0;
}
