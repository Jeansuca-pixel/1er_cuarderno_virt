#include <iostream>
#include <stdexcept>
using namespace std;

int main() {
    int edad;
    cout << "Ingrese su edad: ";
    cin >> edad;

    try {
        if (edad < 0) {
            throw invalid_argument("La edad no puede ser negativa");
        }
        cout << "Edad registrada: " << edad << endl;
    }
    catch (const invalid_argument& e) {
        cout << "Error: " << e.what() << endl;
    }

    return 0;
}
