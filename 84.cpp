#include <iostream>
using namespace std;

int binaria(int A[], int bajo, int alto, int x)
{
    if (bajo > alto)

        return -1;

    int medio = (bajo + alto) / 2;
    if (A[medio] == x)

        return medio;
    else if (A[medio] < x)
        return binaria(A, medio + 1, alto, x);
    else
        return binaria(A, bajo, medio - 1, x);
}

int main()
{
    int A[100], n, x;
    cin >> n;

    for (int i = 0; i < n; i++)
        cin >> A[i];
    cin >> x;

    int pos = binaria(A, 0, n - 1, x);
    if (pos != -1)
        cout << pos + 1 << endl;
    else
        cout << "no hay" << endl;
    return 0;
}
