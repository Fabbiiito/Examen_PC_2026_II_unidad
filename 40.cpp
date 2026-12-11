#include <iostream>
using namespace std;

int main() {
    int a, x, y, n = 0, s = 0, p, i;
    cin >> a;
    x = a;
    while (x > 0) {
        n = n + 1;
        x = x / 10;
    }
    x = a;
    while (x > 0) {
        y = x % 10;
        p = 1;
        for (i = 1; i <= n; i++) {
            p = p * y;
        }
        s = s + p;
        x = x / 10;
    }
    if (s == a) {
        cout << "Es Armstrong" << endl;
    } else {
        cout << "No es Armstrong" << endl;
    }
    return 0;
}