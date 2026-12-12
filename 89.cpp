#include <iostream>
using namespace std;

int main()
{
    int M[10][10], f, c, busc, i, j;
    bool encontrado = false;

    cin >> f >> c;
    for (i = 0; i < f; i++)
        for (j = 0; j < c; j++)
            cin >> M[i][j];
    cin >> busc;
    i = 0;
    j = c - 1;
    while (i < f && j >= 0 && !encontrado)

    {

        if (M[i][j] == busc)
            encontrado = true;
        else if (M[i][j] > busc)
            j--;
        else
            i++;
    }
    if (encontrado)
        cout << "fila " << i + 1 << " columna " << j + 1 << endl;
    else
        cout << "no hay" << endl;
    return 0;
}
