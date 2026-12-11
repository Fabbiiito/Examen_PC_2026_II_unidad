#include <iostream>
using namespace std;

int main()
{
    int var[100], n, i, j, k, aux;
    cin >> n;
    i = 0;
    while (i < n)
    {
        cin >> var[i];
        i = i + 1;
    }
    cin >> k;
    k = k % n;
    j = 0;
    while (j < k)
    {
        aux = var[n - 1];
        i = n - 1;
        while (i > 0)
        {
            var[i] = var[i - 1];
            i = i - 1;
        }
        var[0] = aux;
        j = j + 1;
    }
    i = 0;
    while (i < n)
    {
        cout << var[i] << " ";
        i = i + 1;
    }
    cout << endl;
    return 0;
}
