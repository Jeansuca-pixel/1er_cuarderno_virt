#include <iostream>
using namespace std;

bool esPar(int n) {
    return n % 2 == 0;
}
int main() {
    int n;
    cout << "Numero: ";
    cin >> n;
    cout << (esPar(n) ? "Par" : "Impar") << endl;
    return 0;
}
