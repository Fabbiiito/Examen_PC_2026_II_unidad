#include <iostream>
using namespace std;

int main()
{
    int num, dig;
    dig = 0;
    cin >> num;
    if (num < 0)
    {
        num = -num;
    }
    if (num == 0)
    {
        dig = 1;
    }
    while (num > 0)
    {
        num = num / 10;
        dig = dig + 1;
    }
    cout << dig << endl;
    return 0;
}
