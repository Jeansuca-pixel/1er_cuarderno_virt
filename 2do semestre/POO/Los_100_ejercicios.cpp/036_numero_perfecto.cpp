#include <iostream>
using namespace std;

int main() {
    int n, suma = 0;
    cout << "Numero: ";
    cin >> n;
    for (int i = 1; i <= n / 2; i++)
        if (n % i == 0) suma += i;
    cout << (n > 0 && suma == n ? "Es perfecto" : "No es perfecto") << endl;
    return 0;
}
