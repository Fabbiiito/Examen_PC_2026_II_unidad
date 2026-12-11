#include <iostream>
using namespace std;

int main()
{
    int a[100], n, i, May, Men;
    cin >> n;
    for (i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    May = a[0];
    Men = a[0];
    for (i = 1; i < n; i++)
    {
        if (a[i] > May)
        {
            May = a[i];
        }
        if (a[i] < Men)
        {
            Men = a[i];
        }
    }
    cout << "Mayor " << May << endl;
    cout << "Menor " << Men << endl;
    return 0;
}
