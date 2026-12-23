#include <iostream>
using namespace std;

int main() {
    long long n;
    int c = 0;
    cout << "Numero: ";
    cin >> n;
    do {          // do-while para que el 0 cuente como 1 digito
        c++;
        n /= 10;
    } while (n != 0);
    cout << "Cantidad de digitos: " << c << endl;
    return 0;
}
