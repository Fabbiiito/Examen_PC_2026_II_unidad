#include <iostream>
using namespace std;

int main()

{
    int A[100], n, x, i;


    cin >> n;

    for (i = 0; i < n; i++)
        cin >> A[i];
    cin >> x;
    i = n - 1;

    while (i >= 0 && A[i] > x)

    {
        A[i + 1] = A[i];
        i--;
    }
    A[i + 1] = x;
    n++;
    for (i = 0; i < n; i++)
        cout << A[i] << " ";
    cout << endl;
    return 0;
}
