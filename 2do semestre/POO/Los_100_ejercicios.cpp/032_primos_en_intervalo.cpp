#include <iostream>
using namespace std;

bool esPrimo(int n) {
    if (n < 2) return false;
    for (int i = 2; i <= n / i; i++)
        if (n % i == 0) return false;
    return true;
}
int main() {
    int a, b;
    cout << "Dos valores: ";
    cin >> a >> b;
    if (a > b) { int t = a; a = b; b = t; }
    for (int i = a; i <= b; i++)
        if (esPrimo(i)) cout << i << " ";
    cout << endl;
    return 0;
}
