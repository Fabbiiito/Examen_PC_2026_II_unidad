#include <iostream>
using namespace std;

int main()
{
    int a, x;
    cout << "Numero: ";
    cin >> a;
    for (x = 1; x <= 10; x++)
    {
        cout << a << " x " << x << " = " << a * x << endl;
    }
    return 0;
}
