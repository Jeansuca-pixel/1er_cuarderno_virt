#include <iostream>
using namespace std;

int main() {
    long long n;
    int suma = 0;
    cout << "Numero entero: ";
    cin >> n;
    if (n < 0) n = -n;
    while (n > 0) {
        suma += n % 10;
        n /= 10;
    }
    cout << "Suma de digitos: " << suma << endl;
    return 0;
}
