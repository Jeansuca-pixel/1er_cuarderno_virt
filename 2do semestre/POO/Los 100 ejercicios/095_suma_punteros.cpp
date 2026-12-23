#include <iostream>
using namespace std;

int sumar(const int *p, int n) {
    int s = 0;
    const int *fin = p + n;
    while (p < fin) s += *p++;
    return s;
}
int main() {
    int a[100], n;
    cout << "Cantidad (1-100): ";
    cin >> n;
    if (n < 1 || n > 100) return 0;
    for (int *p = a; p < a + n; p++) cin >> *p;
    cout << "Suma: " << sumar(a, n) << endl;
    return 0;
}
