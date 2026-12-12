#include <iostream>
using namespace std;

int main()
{
    int codigos[100], cantidad, opcion, codbusc, k;
    char nombres[100][30], nombusc[30];
    float notas[100], notabusc;
    bool encontrado, iguales;

    cin >> cantidad;
    for (int i = 0; i < cantidad; i++)
        cin >> codigos[i] >> nombres[i] >> notas[i];

    do {
        cout << "1. Codigo  2. Nombre  3. Nota  4. Salir" << endl;
        cin >> opcion;
        encontrado = false;
        if (opcion == 1) {
            cin >> codbusc;
            for (int i = 0; i < cantidad; i++)
                if (codigos[i] == codbusc) {
                    cout << codigos[i] << " " << nombres[i] << " " << notas[i] << endl;
                    encontrado = true;
                }
            if (!encontrado)
                cout << "no hay" << endl;
        } else if (opcion == 2) {
            cin >> nombusc;
            for (int i = 0; i < cantidad; i++) {
                k = 0;
                while (nombres[i][k] != '\0' && nombres[i][k] == nombusc[k])
                    k++;
                iguales = (nombres[i][k] == nombusc[k]);
                if (iguales) {
                    cout << codigos[i] << " " << nombres[i] << " " << notas[i] << endl;
                    encontrado = true;
                }
            }
            if (!encontrado)
                cout << "no hay" << endl;
        } else if (opcion == 3) {
            cin >> notabusc;
            for (int i = 0; i < cantidad; i++)
                if (notas[i] == notabusc) {
                    cout << codigos[i] << " " << nombres[i] << " " << notas[i] << endl;
                    encontrado = true;
                }
            if (!encontrado)
                cout << "no hay" << endl;
        }
    } while (opcion != 4);

    return 0;
}
