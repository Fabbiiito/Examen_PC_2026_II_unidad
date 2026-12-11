#include <iostream>
using namespace std;

int main() {
    int a, x = 0;
    cin >> a;
    if (a < 0) {
        a = -a;
    }
    while (a > 0) {
        x = x + a % 10;
        a = a / 10;
    }
    cout << x << endl;
    return 0;
}