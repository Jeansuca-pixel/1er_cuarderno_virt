#include <iostream>
using namespace std;

int main() {
    int a[20][20], n;
    cout << "Orden N (max 20): ";
    cin >> n;
    if (n < 1 || n > 20) return 0;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++) cin >> a[i][j];
    bool simetrica = true;
    for (int i = 0; i < n; i++)
        for (int j = i + 1; j < n; j++)
            if (a[i][j] != a[j][i]) simetrica = false;
    cout << (simetrica ? "Es simetrica" : "No es simetrica") << endl;
    return 0;
}
