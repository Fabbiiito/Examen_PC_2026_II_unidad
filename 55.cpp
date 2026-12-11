#include <iostream>
using namespace std;

int main()
{
    int a[100], n, i, posi, nega, c;
    posi = 0;
    nega = 0;
    c = 0;
    cin >> n;
    for (i = 0; i < n; i++)
    {
        cin >> a[i];
        if (a[i] > 0)
        {
            posi++;
        }
        else if (a[i] < 0)
        {
            nega++;
        }
        else
        {
            c++;
        }
    }
    cout << "Positivos " << posi << endl;
    cout << "Negativos " << nega << endl;
    cout << "Ceros " << c << endl;
    return 0;
}
