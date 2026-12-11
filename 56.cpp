#include <iostream>
using namespace std;

int main()
{
    int var[100], n, i, j, x;
    cin >> n;
    for (i = 0; i < n; i++)
    {
        cin >> var[i];
    }
    i = 0;
    j = n - 1;
    while (i < j)
    {
        x = var[i];
        var[i] = var[j];
        var[j] = x;
        i = i + 1;
        j = j - 1;
    }
    for (i = 0; i < n; i++)
    {
        cout << var[i] << " ";
    }
    cout << endl;
    return 0;
}
