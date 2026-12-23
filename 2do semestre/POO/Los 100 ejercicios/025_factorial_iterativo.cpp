#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "N (0 a 20): ";
    cin >> n;
    if (n < 0 || n > 20) {
        cout << "Fuera de rango" << endl;
        return 0;
    }
    long long f = 1;
    for (int i = 2; i <= n; i++) f *= i;
    cout << n << "! = " << f << endl;
    return 0;
}
