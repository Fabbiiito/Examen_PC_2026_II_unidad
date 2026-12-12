#include <iostream>
using namespace std;

struct Estudiante {
    int codigo;
    double nota;
};

int main() {
    Estudiante *lista;
    int n, i;
    cin >> n;
    lista = new Estudiante[n];
    for (i = 0; i < n; i++) {
        cin >> lista[i].codigo >> lista[i].nota;
    }
    for (i = 0; i < n; i++) {
        cout << lista[i].codigo << " " << lista[i].nota << endl;
    }
    delete[] lista;
    return 0;
}