#include <iostream>
using namespace std;

int main()
{
    int num, cap, c, x;
    cap = 0;
    cin >> num;
    c = num;
    while (num > 0)
    {
        x = num % 10;
        cap = cap * 10 + x;
        num = num / 10;
    }
    if (cap == c)
    {
        cout << "si" << endl;
    }
    else
    {
        cout << "No " << endl;
    }
    return 0;
}
