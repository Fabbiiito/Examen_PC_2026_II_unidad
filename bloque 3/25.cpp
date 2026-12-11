#include <iostream>
using namespace std;

int main()
{
    int num, x;
    long long fac;
    fac = 1;
    cin >> num;
    for (x = 1; x <= num; x++)
    {
        fac = fac * x;
    }
    cout << fac << endl;
    return 0;
}
