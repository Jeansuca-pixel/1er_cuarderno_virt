#include <iostream>
using namespace std;

int main() {
    int a[100], n, pos = 0, neg = 0, cero = 0;
    cout << "Cantidad (1-100): ";
    cin >> n;
    if (n < 1 || n > 100) return 0;
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        if (a[i] > 0) pos++;
        else if (a[i] < 0) neg++;
        else cero++;
    }
    cout << "Positivos: " << pos << "  Negativos: " << neg << "  Ceros: " << cero << endl;
    return 0;
}
