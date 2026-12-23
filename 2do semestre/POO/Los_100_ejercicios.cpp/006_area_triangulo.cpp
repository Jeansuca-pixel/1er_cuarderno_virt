#include <iostream>
using namespace std;

int main() {
    double base, altura;
    cout << "Base y altura: ";
    cin >> base >> altura;
    if (base <= 0 || altura <= 0) cout << "Datos no validos" << endl;
    else cout << "Area: " << base * altura / 2 << endl;
    return 0;
}
