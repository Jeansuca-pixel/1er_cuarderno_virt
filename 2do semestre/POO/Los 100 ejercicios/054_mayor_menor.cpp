#include <iostream>
using namespace std;

int main() {
    int a[100], n;
    cout << "Cantidad (1-100): ";
    cin >> n;
    if (n < 1 || n > 100) return 0;
    for (int i = 0; i < n; i++) cin >> a[i];
    int mayor = a[0], menor = a[0];
    for (int i = 1; i < n; i++) {
        if (a[i] > mayor) mayor = a[i];
        if (a[i] < menor) menor = a[i];
    }
    cout << "Mayor: " << mayor << "  Menor: " << menor << endl;
    return 0;
}
