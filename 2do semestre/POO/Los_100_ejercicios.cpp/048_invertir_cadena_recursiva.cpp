#include <iostream>
using namespace std;

void invertir(char s[], int i, int f) {
    if (i >= f) return;
    char t = s[i];
    s[i] = s[f];
    s[f] = t;
    invertir(s, i + 1, f - 1);
}
int main() {
    char s[200];
    cout << "Texto: ";
    cin.getline(s, 200);
    int n = 0;
    while (s[n] != '\0') n++;
    invertir(s, 0, n - 1);
    cout << "Invertido: " << s << endl;
    return 0;
}
