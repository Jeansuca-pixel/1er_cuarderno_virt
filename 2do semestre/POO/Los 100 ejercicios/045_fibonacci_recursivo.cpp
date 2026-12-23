#include <iostream>
using namespace std;

long long fib(int n) {
    if (n <= 1) return n;
    return fib(n - 1) + fib(n - 2);
}
int main() {
    int n;
    cout << "Termino N (0 a 40): ";
    cin >> n;
    if (n < 0 || n > 40) cout << "Fuera de rango" << endl;
    else cout << "F(" << n << ") = " << fib(n) << endl;
    return 0;
}
