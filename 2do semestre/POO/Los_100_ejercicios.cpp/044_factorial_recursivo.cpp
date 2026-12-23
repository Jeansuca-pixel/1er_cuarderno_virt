#include <iostream>
using namespace std;

long long factorial(int n) {
    if (n <= 1) return 1;
    return n * factorial(n - 1);
}
int main() {
    int n;
    cout << "N (0 a 20): ";
    cin >> n;
    if (n < 0 || n > 20) cout << "Fuera de rango" << endl;
    else cout << n << "! = " << factorial(n) << endl;
    return 0;
}
