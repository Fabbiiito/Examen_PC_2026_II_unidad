#include <iostream>
using namespace std;

int main()
{
    int num, x;
    cin >> num;
    for (x = 0; x <= 12; x++)
    {
        cout << num << " x " << x << " = " << num * x << endl;
    }
    return 0;
}
