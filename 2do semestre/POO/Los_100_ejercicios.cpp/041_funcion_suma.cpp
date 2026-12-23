#include <iostream>
using namespace std;

double sumar(double a, double b) {
    return a + b;
}
int main() {
    double a, b;
    cout << "Dos numeros: ";
    cin >> a >> b;
    cout << "Suma: " << sumar(a, b) << endl;
    return 0;
}
