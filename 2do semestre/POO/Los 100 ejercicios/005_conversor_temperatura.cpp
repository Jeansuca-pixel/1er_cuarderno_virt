#include <iostream>
using namespace std;

int main() {
    double c;
    cout << "Grados Celsius: ";
    cin >> c;
    cout << "Fahrenheit: " << c * 9.0 / 5.0 + 32 << endl;
    cout << "Kelvin: " << c + 273.15 << endl;
    return 0;
}
