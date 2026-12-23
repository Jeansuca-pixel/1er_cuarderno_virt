#include <iostream>
using namespace std;

int main() {
    double a, b;
    cout << "Dos numeros: ";
    cin >> a >> b;
    if (a > b) cout << "Mayor: " << a << endl;
    else if (b > a) cout << "Mayor: " << b << endl;
    else cout << "Son iguales" << endl;
    return 0;
}
