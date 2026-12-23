#include <iostream>
using namespace std;

int main() {
    int a[20][20], n, suma = 0;
    cout << "Orden N (max 20): ";
    cin >> n;
    if (n < 1 || n > 20) return 0;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++) cin >> a[i][j];
    for (int i = 0; i < n; i++) suma += a[i][n - 1 - i];
    cout << "Suma diagonal secundaria: " << suma << endl;
    return 0;
}
