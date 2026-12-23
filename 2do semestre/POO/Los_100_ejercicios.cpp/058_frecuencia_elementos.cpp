#include <iostream>
using namespace std;

int main() {
    int a[100], n;
    bool contado[100] = {false};
    cout << "Cantidad (1-100): ";
    cin >> n;
    if (n < 1 || n > 100) return 0;
    for (int i = 0; i < n; i++) cin >> a[i];
    for (int i = 0; i < n; i++) {
        if (contado[i]) continue;
        int c = 1;
        for (int j = i + 1; j < n; j++)
            if (a[j] == a[i]) {
                c++;
                contado[j] = true;
            }
        cout << a[i] << " aparece " << c << " vez/veces" << endl;
    }
    return 0;
}
