#include <iostream>
using namespace std;

int main() {
    int capacidad = 2, n = 0, x;
    int *a = new int[capacidad];
    cout << "Ingrese numeros (0 para terminar): ";
    while (cin >> x && x != 0) {
        if (n == capacidad) {
            int *nuevo = new int[capacidad * 2];
            for (int i = 0; i < n; i++) nuevo[i] = a[i];
            delete[] a;
            a = nuevo;
            capacidad *= 2;
        }
        a[n++] = x;
    }
    for (int i = 0; i < n; i++) cout << a[i] << " ";
    cout << "\nCapacidad final: " << capacidad << endl;
    delete[] a;
    return 0;
}
