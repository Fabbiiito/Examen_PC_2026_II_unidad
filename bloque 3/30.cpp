#include <iostream>
using namespace std;

int main()
{
    int num, x;
    num = 42;
    do
    {
        cin >> x;
        if (x < num)
        {
            cout << "mayor" << endl;
        }
        else if (x > num)
        {
            cout << "menor" << endl;
        }
    } while (x != num);
    cout << "gaaaaa,naste" << endl;
    return 0;
}
