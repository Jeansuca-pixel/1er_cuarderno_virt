#include <iostream>
using namespace std;
int main() {
    double nota, suma = 0;
    for (int i = 1; i <= 4; i++) {
        cout << "Nota " << i << ": ";
        cin >> nota;
        suma += nota;
    }
    cout << "Promedio: " << suma / 4 << endl;
    return 0;
}
