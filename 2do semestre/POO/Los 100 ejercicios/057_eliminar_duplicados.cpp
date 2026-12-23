#include <iostream>
using namespace std;

int main() {
    int a[100], n, m = 0;
    cout << "Cantidad (1-100): ";
    cin >> n;
    if (n < 1 || n > 100) return 0;
    for (int i = 0; i < n; i++) cin >> a[i];
    for (int i = 0; i < n; i++) {
        bool repetido = false;
        for (int j = 0; j < m; j++)
            if (a[i] == a[j]) repetido = true;
        if (!repetido) a[m++] = a[i];
    }
    for (int i = 0; i < m; i++) cout << a[i] << " ";
    cout << endl;
    return 0;
}
