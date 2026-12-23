#include <iostream>
using namespace std;

int main() {
    double a, b, c;
    cout << "Tres numeros: ";
    cin >> a >> b >> c;
    double mayor = a;
    if (b > mayor) mayor = b;
    if (c > mayor) mayor = c;
    cout << "Mayor: " << mayor << endl;
    return 0;
}
