#include <iostream>
using namespace std;

struct Nodo {
    int dato;
    Nodo *sig;
};
void insertar(Nodo *&cab, int x) {
    Nodo *nuevo = new Nodo;
    nuevo->dato = x;
    nuevo->sig = nullptr;
    if (cab == nullptr) {
        cab = nuevo;
        return;
    }
    Nodo *p = cab;
    while (p->sig != nullptr) p = p->sig;
    p->sig = nuevo;
}
bool eliminar(Nodo *&cab, int x) {
    Nodo *p = cab, *ant = nullptr;
    while (p != nullptr && p->dato != x) {
        ant = p;
        p = p->sig;
    }
    if (p == nullptr) return false;
    if (ant == nullptr) cab = p->sig;
    else ant->sig = p->sig;
    delete p;
    return true;
}
void recorrer(Nodo *cab) {
    for (Nodo *p = cab; p != nullptr; p = p->sig)
        cout << p->dato << " -> ";
    cout << "NULL" << endl;
}
int main() {
    Nodo *cab = nullptr;
    int op, x;
    do {
        cout << "1.Insertar 2.Eliminar 3.Mostrar 0.Salir: ";
        if (!(cin >> op)) break;
        if (op == 1 && cin >> x) insertar(cab, x);
        else if (op == 2 && cin >> x) {
            if (!eliminar(cab, x)) cout << "No existe" << endl;
        } else if (op == 3) recorrer(cab);
    } while (op != 0);
    while (cab != nullptr) eliminar(cab, cab->dato);
    return 0;
}
