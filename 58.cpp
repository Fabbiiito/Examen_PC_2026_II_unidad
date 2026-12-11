#include <iostream>
using namespace std;

int main()
{
    int var[100], n, i, j, rep, cont;
    cin >> n;
    i = 0;
    while (i < n)
    {
        cin >> var[i];
        i = i + 1;
    }
    i = 0;
    while (i < n)
    {
        rep = 0;
        j = 0;
        while (j < i)
        {
            if (var[j] == var[i])
            {
                rep = 1;
            }
            j = j + 1;
        }
        if (rep == 0)
        {
            cont = 0;
            j = 0;
            while (j < n)
            {
                if (var[j] == var[i])
                {
                    cont = cont + 1;
                }
                j = j + 1;
            }
            cout << var[i] << " aparece " << cont << endl;
        }
        i = i + 1;
    }
    return 0;
}
