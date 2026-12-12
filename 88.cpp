#include <iostream>
using namespace std;

int main()
{
    int M[10][10], f, c, busc;

    cin >> f >> c;

    for (int i = 0; i < f; i++)
        for (int j = 0; j < c; j++)
            cin >> M[i][j];
    cin >> busc;

    for (int i = 0; i < f; i++)
        for (int j = 0; j < c; j++)
            if (M[i][j] == busc)
                cout << "fila " << i + 1 << " columna " << j + 1 << endl;
    return 0;
}
