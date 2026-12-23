#include <iostream>
using namespace std;

int main() {
    long long n, inv = 0;
    cout << "Numero: ";
    cin >> n;
    if (n < 0) n = -n;
    long long aux = n;
    while (aux > 0) {
        inv = inv * 10 + aux % 10;
        aux /= 10;
    }
    cout << (inv == n ? "Es capicua" : "No es capicua") << endl;
    return 0;
}
