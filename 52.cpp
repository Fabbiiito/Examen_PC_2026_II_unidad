#include <iostream>
using namespace std;

int main()
{
    int a[100], n, i, x;
    x = 0;
    cin >> n;
    for (i = 0; i < n; i++)
    {
        cin >> a[i];
        x = x + a[i];
    }
    cout << x << endl;
    return 0;
}
