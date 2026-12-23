#include <iostream>
using namespace std;

int main() {
    int a, b;
    cout << "Ingrese A y B: ";
    cin >> a >> b;
    a = a ^ b;   // XOR: no produce desbordamiento
    b = a ^ b;
    a = a ^ b;
    cout << "A = " << a << ", B = " << b << endl;
    return 0;
}
