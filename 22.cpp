#include <iostream>
using namespace std;

int main()
{
    int pim, seg, x;
    cin >> pim;
    cin >> seg;
    for (x = pim; x <= seg; x++)
    {
        if (x % 2 == 0)
        {
            cout << x << endl;
        }
    }
    return 0;
}
