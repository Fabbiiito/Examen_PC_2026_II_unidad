#include <iostream>
using namespace std;

int main()
{
    int var[100], n, i, j, k, rep;
    cin >> n;
    for (i = 0; i < n; i++)
    {
        cin >> var[i];
    }
    k = 0;
    i = 0;
    while (i < n)
    {
        rep = 0;
        j = 0;
        while (j < k)
        {
            if (var[j] == var[i])
            {
                rep = 1;
            }
            j = j + 1;
        }
        if (rep == 0)
        {
            var[k] = var[i];
            k = k + 1;
        }
        i = i + 1;
    }
    i = 0;
    while (i < k)
    {
        cout << var[i] << " ";
        i = i + 1;
    }
    cout << endl;
    return 0;s
}
