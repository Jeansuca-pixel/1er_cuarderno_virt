#include <iostream>
using namespace std;

int sumaDivisores(int n) {
    int s = 0;
    for (int i = 1; i <= n / 2; i++)
        if (n % i == 0) s += i;
    return s;
}
int main() {
    int a, b;
    cout << "Dos numeros: ";
    cin >> a >> b;
    if (a != b && sumaDivisores(a) == b && sumaDivisores(b) == a)
        cout << "Son amigos" << endl;
    else
        cout << "No son amigos" << endl;
    return 0;
}
