#include <iostream>
using namespace std;

int main()
{
    int num, inver, x;
    inver = 0;
    cin >> num;
    while (num > 0)
    {
        x = num % 10;
        inver = inver * 10 + x;
        num = num / 10;
    }
    cout << inver << endl;
    return 0;
}
