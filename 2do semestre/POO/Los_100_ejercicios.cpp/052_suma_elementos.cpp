#include <iostream>
using namespace std;

int main() {
    int a[100], n;
    long long suma = 0;
    cout << "Cantidad (1-100): ";
    cin >> n;
    if (n < 1 || n > 100) return 0;
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        suma += a[i];
    }
    cout << "Suma: " << suma << endl;
    return 0;
}
