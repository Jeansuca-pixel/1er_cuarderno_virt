#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Numero mayor que 1: ";
    cin >> n;
    if (n < 2) {
        cout << "No valido" << endl;
        return 0;
    }
    cout << "Factores primos: ";
    for (int d = 2; d <= n / d; d++)
        while (n % d == 0) {
            cout << d << " ";
            n /= d;
        }
    if (n > 1) cout << n;
    cout << endl;
    return 0;
}
