#include <iostream>
using namespace std;

int main() {
    int a, *x;
    cin >> a;
    x = &a;
    cout << a << endl;
    cout << x << endl;
    return 0;
}