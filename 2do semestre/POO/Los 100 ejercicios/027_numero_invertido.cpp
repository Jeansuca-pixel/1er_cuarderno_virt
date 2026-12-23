#include <iostream>
using namespace std;

int main() {
    long long n, inv = 0;
    cout << "Numero: ";
    cin >> n;
    while (n != 0) {
        inv = inv * 10 + n % 10;
        n /= 10;
    }
    cout << "Invertido: " << inv << endl;
    return 0;
}
