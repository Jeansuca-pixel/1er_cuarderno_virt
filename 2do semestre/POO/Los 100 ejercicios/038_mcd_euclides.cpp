#include <iostream>
using namespace std;

int main() {
    int a, b;
    cout << "Dos numeros: ";
    cin >> a >> b;
    if (a < 0) a = -a;
    if (b < 0) b = -b;
    while (b != 0) {
        int r = a % b;
        a = b;
        b = r;
    }
    cout << "MCD: " << a << endl;
    return 0;
}
