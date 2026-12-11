#include <iostream>
using namespace std;

int main()
{
    int a, b, x;
    cout << "Primer valor: ";
    cin >> a;
    cout << "Segundo valor: ";
    cin >> b;
    for (x = a; x <= b; x++)
    {
        if (x % 2 == 0)
        {
            cout << x << endl;
        }
    }
    return 0;
}
