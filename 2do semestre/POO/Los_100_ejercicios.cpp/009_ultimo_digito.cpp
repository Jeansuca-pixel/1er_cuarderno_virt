#include <iostream>
using namespace std;

int main() {
    long long n;
    cout << "Numero entero: ";
    cin >> n;
    if (n < 0) n = -n;
    cout << "Ultimo digito: " << n % 10 << endl;
    return 0;
}
