#include <iostream>
using namespace std;

int main() {
    double a[100], n_suma = 0;
    int n;
    cout << "Cantidad (1-100): ";
    cin >> n;
    if (n < 1 || n > 100) return 0;
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        n_suma += a[i];
    }
    cout << "Promedio: " << n_suma / n << endl;
    return 0;
}
