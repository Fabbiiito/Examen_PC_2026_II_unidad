#include <iostream>
using namespace std;

int main()
{
    int num, b, c, x, y;
    x = 0;
    y = 1;
    cin >> num;
    for (b = 1; b <= num; b++)
    {
        cout << x << " ";
        c = x + y;
        x = y;
        y = c;
    }
    cout << endl;
    return 0;
}
