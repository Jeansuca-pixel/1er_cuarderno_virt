#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Tamano: ";
    cin >> n;
    if (n < 1) return 0;
    int *a = new int[n];
    for (int i = 0; i < n; i++) cin >> a[i];
    for (int i = 0; i < n; i++) cout << a[i] << " ";
    cout << endl;
    delete[] a;
    a = nullptr;
    return 0;
}
