#include <iostream>
using namespace std;

int main() {
    double n;
    cout << "Numero: ";
    cin >> n;
    if (n > 0) cout << "Positivo" << endl;
    else if (n < 0) cout << "Negativo" << endl;
    else cout << "Cero" << endl;
    return 0;
}
