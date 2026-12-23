#include <iostream>
using namespace std;

int main() {
    int n;
    long long suma = 0;
    cout << "N: ";
    cin >> n;
    for (int i = 1; i <= n; i++) suma += i;
    cout << "Suma: " << suma << endl;
    return 0;
}
