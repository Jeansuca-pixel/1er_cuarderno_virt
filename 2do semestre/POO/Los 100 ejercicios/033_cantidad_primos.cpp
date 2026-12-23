#include <iostream>
using namespace std;

bool esPrimo(int n) {
    if (n < 2) return false;
    for (int i = 2; i <= n / i; i++)
        if (n % i == 0) return false;
    return true;
}
int main() {
    int n, c = 0;
    cout << "N: ";
    cin >> n;
    for (int i = 2; i <= n; i++)
        if (esPrimo(i)) c++;
    cout << "Cantidad de primos: " << c << endl;
    return 0;
}
