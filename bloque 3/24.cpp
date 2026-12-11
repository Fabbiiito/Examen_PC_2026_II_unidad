#include <iostream>
using namespace std;

int main()
{
    int N, sun, x;
    sun = 0;
    cin >> N;
    for (x = 1; x <= N; x++)
    {
        sun = sun + x;
    }
    cout << sun << endl;
    return 0;
}
