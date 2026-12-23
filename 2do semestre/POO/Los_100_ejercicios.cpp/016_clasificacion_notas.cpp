#include <iostream>
using namespace std;

int main() {
    double n;
    cout << "Nota (0 a 20): ";
    cin >> n;
    if (n < 0 || n > 20) cout << "Nota no valida" << endl;
    else if (n < 10.5) cout << "Desaprobado" << endl;
    else if (n < 14) cout << "Regular" << endl;
    else if (n < 18) cout << "Bueno" << endl;
    else cout << "Excelente" << endl;
    return 0;
}
