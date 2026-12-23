#include <iostream>
using namespace std;

void modificar(int *p, int nuevo) {
    *p = nuevo;
}
int main() {
    int x = 10, v;
    cout << "Valor actual: " << x << "\nNuevo valor: ";
    cin >> v;
    modificar(&x, v);
    cout << "Valor modificado: " << x << endl;
    return 0;
}
