#include <iostream>
using namespace std;

int main()
{
    int var1[100], var2[100], var3[200], n, m, k, i, j, rep;
    cin >> n;
    i = 0;
    while (i < n)
    {
        cin >> var1[i];
        i = i + 1;
    }
    cin >> m;
    i = 0;
    while (i < m)
    {
        cin >> var2[i];
        i = i + 1;
    }
    k = 0;
    i = 0;
    while (i < n)
    {
        rep = 0;
        j = 0;
        while (j < k)
        {
            if (var3[j] == var1[i])
            {
                rep = 1;
            }
            j = j + 1;
        }
        if (rep == 0)
        {
            var3[k] = var1[i];
            k = k + 1;
        }
        i = i + 1;
    }
    i = 0;
    while (i < m)
    {
        rep = 0;
        j = 0;
        while (j < k)
        {
            if (var3[j] == var2[i])
            {
                rep = 1;
            }
            j = j + 1;
        }
        if (rep == 0)
        {
            var3[k] = var2[i];
            k = k + 1;
        }
        i = i + 1;
    }
    i = 0;
    while (i < k)
    {
        cout << var3[i] << " ";
        i = i + 1;
    }
    cout << endl;
    return 0;
}
