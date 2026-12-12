#include <iostream>
using namespace std;

class Nodo {
public:
    int dato;
    Nodo *siguiente;
    Nodo(int v) {
        dato = v;
        siguiente = NULL;
    }
};

class ListaEnlazada {
public:
    Nodo *raiz;
    ListaEnlazada() {
        raiz = NULL;
    }
    void insertar(int v) {
        Nodo *nuevo = new Nodo(v);
        if (raiz == NULL) {
            raiz = nuevo;
        } else {
            Nodo *actual = raiz;
            while (actual->siguiente != NULL) {
                actual = actual->siguiente;
            }
            actual->siguiente = nuevo;
        }
    }
    void eliminar(int v) {
        Nodo *actual = raiz;
        Nodo *anterior = NULL;
        while (actual != NULL && actual->dato != v) {
            anterior = actual;
            actual = actual->siguiente;
        }
        if (actual != NULL) {
            if (anterior == NULL) {
                raiz = actual->siguiente;
            } else {
                anterior->siguiente = actual->siguiente;
            }
            delete actual;
        }
    }
    void recorrer() {
        Nodo *actual = raiz;
        while (actual != NULL) {
            cout << actual->dato << " ";
            actual = actual->siguiente;
        }
        cout << endl;
    }
    ~ListaEnlazada() {
        Nodo *actual;
        while (raiz != NULL) {
            actual = raiz;
            raiz = raiz->siguiente;
            delete actual;
        }
    }
};

int main() {
    ListaEnlazada lista;
    int op, v;
    cin >> op;
    while (op != 0) {
        if (op == 1) {
            cin >> v;
            lista.insertar(v);
        }
        if (op == 2) {
            cin >> v;
            lista.eliminar(v);
        }
        if (op == 3) {
            lista.recorrer();
        }
        cin >> op;
    }
    return 0;
}