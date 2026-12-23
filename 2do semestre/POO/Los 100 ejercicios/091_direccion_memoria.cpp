#include <iostream>
using namespace std;

int main() {
    int x = 25;
    int *p = &x;
    cout << "Valor: " << *p << endl;
    cout << "Direccion: " << p << endl;
    return 0;
}
