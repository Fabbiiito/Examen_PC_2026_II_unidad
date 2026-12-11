#include <iostream>
using namespace std;

int main()
{
    int N, var, x;
    var = 0;
    cin >> N;
    for (x = 1; x <= N; x++)
    {
        var = var + x;
    }
    cout << var << endl;
    return 0;
}
