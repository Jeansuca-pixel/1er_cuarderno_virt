#include <iostream>
using namespace std;

int main() {
    double a[100];
    int n;
    cout << "Cantidad (1-100): ";
    cin >> n;
    if (n < 1 || n > 100) return 0;
    for (int i = 0; i < n; i++) cin >> a[i];
    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - 1 - i; j++)
            if (a[j] < a[j + 1]) {
                double t = a[j];
                a[j] = a[j + 1];
                a[j + 1] = t;
            }
    cout << "Mejores notas:" << endl;
    for (int i = 0; i < n && i < 10; i++)
        cout << i + 1 << ". " << a[i] << endl;
    return 0;
}
