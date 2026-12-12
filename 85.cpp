#include <iostream>
using namespace std;

int main()
{
    int A[100], n, x, bajo, alto, medio, pos = -1;
    cin >> n;

    for (int i = 0; i < n; i++)
        cin >> A[i];

    cin >> x;
    bajo = 0;
    alto = n - 1;

    while (bajo <= alto)
    {
        medio = (bajo + alto) / 2;
        if (A[medio] == x)
        {
            pos = medio;
            alto = medio - 1;
        }

        else
        if (A[medio] < x)

            bajo = medio + 1;
        else
            alto = medio - 1;
    }
    if (pos != -1)
        cout << pos + 1 << endl;
    else
        cout << "no hay" << endl;
    return 0;
}
