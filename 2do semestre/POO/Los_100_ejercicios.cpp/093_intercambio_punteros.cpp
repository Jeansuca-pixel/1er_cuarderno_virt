#include <iostream>
using namespace std;

void intercambiar(int *a, int *b) {
    int t = *a;
    *a = *b;
    *b = t;
}
int main() {
    int x, y;
    cout << "Dos numeros: ";
    cin >> x >> y;
    intercambiar(&x, &y);
    cout << "x = " << x << ", y = " << y << endl;
    return 0;
}
