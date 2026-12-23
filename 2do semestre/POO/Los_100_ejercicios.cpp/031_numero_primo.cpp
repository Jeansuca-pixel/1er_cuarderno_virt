#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Numero: ";
    cin >> n;
    bool primo = n > 1;
    for (int i = 2; i <= n / i && primo; i++)
        if (n % i == 0) primo = false;
    cout << (primo ? "Es primo" : "No es primo") << endl;
    return 0;
}
