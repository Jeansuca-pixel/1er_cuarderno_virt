#include <iostream>
using namespace std;

int main() {
    int a, b;
    cout << "Ingrese A y B: ";
    cin >> a >> b;
    int aux = a;
    a = b;
    b = aux;
    cout << "A = " << a << ", B = " << b << endl;
    return 0;
}
