#include <iostream>
using namespace std;

void mezclar(int a[], int ini, int med, int fin) {
    int temp[100], i = ini, j = med + 1, k = 0;
    while (i <= med && j <= fin)
        temp[k++] = (a[i] <= a[j]) ? a[i++] : a[j++];
    while (i <= med) temp[k++] = a[i++];
    while (j <= fin) temp[k++] = a[j++];
    for (int x = 0; x < k; x++) a[ini + x] = temp[x];
}
void mergeSort(int a[], int ini, int fin) {
    if (ini >= fin) return;
    int med = (ini + fin) / 2;
    mergeSort(a, ini, med);
    mergeSort(a, med + 1, fin);
    mezclar(a, ini, med, fin);
}
int main() {
    int a[100], n;
    cout << "Cantidad (1-100): ";
    cin >> n;
    if (n < 1 || n > 100) return 0;
    for (int i = 0; i < n; i++) cin >> a[i];
    mergeSort(a, 0, n - 1);
    for (int i = 0; i < n; i++) cout << a[i] << " ";
    cout << endl;
    return 0;
}
