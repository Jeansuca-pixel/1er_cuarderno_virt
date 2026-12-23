#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Cantidad de terminos (max 90): ";
    cin >> n;
    if (n > 90) n = 90;
    long long a = 0, b = 1;
    for (int i = 0; i < n; i++) {
        cout << a << " ";
        long long s = a + b;
        a = b;
        b = s;
    }
    cout << endl;
    return 0;
}
