#include <iostream>
using namespace std;

void intercambiar(int &x, int &y) {
    int t = x;
    x = y;
    y = t;
}
int burbuja(int a[], int n) {
    int c = 0;
    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - 1 - i; j++) {
            c++;
            if (a[j] > a[j + 1]) intercambiar(a[j], a[j + 1]);
        }
    return c;
}
int seleccion(int a[], int n) {
    int c = 0;
    for (int i = 0; i < n - 1; i++) {
        int min = i;
        for (int j = i + 1; j < n; j++) {
            c++;
            if (a[j] < a[min]) min = j;
        }
        intercambiar(a[i], a[min]);
    }
    return c;
}
int insercion(int a[], int n) {
    int c = 0;
    for (int i = 1; i < n; i++)
        for (int j = i; j > 0; j--) {
            c++;
            if (a[j - 1] <= a[j]) break;
            intercambiar(a[j - 1], a[j]);
        }
    return c;
}
int main() {
    int a[100], b[100], c[100], n;
    cout << "Cantidad (1-100): ";
    cin >> n;
    if (n < 1 || n > 100) return 0;
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        b[i] = c[i] = a[i];   // copias iguales
    }
    cout << "Bubble: " << burbuja(a, n) << " comparaciones" << endl;
    cout << "Selection: " << seleccion(b, n) << " comparaciones" << endl;
    cout << "Insertion: " << insercion(c, n) << " comparaciones" << endl;
    return 0;
}
