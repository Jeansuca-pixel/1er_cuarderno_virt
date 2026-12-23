#include <iostream>
using namespace std;

int main() {
    double a, b, c;
    cout << "Tres lados: ";
    cin >> a >> b >> c;
    if (a <= 0 || b <= 0 || c <= 0 || a + b <= c || a + c <= b || b + c <= a)
        cout << "No forman un triangulo" << endl;
    else if (a == b && b == c) cout << "Equilatero" << endl;
    else if (a == b || a == c || b == c) cout << "Isosceles" << endl;
    else cout << "Escaleno" << endl;
    return 0;
}
