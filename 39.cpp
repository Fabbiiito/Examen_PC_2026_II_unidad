#include <iostream>
using namespace std;

int main() {
    int a, b, x, y, c;
    cin >> a >> b;
    x = a;
    y = b;
    while (y != 0) {
        c = x % y;
        x = y;
        y = c;
    }
    cout << a / x * b << endl;
    return 0;
}