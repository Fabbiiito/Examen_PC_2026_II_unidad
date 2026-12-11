#include <iostream>
using namespace std;

int main() {
    int a, x, y, c, d;
    cin >> a;
    for (x = 2; x + 2 <= a; x++) {
        c = 0;
        for (y = 1; y <= x; y++) {
            if (x % y == 0) {
                c = c + 1;
            }
        }
        d = 0;
        for (y = 1; y <= x + 2; y++) {
            if ((x + 2) % y == 0) {
                d = d + 1;
            }
        }
        if (c == 2 && d == 2) {
            cout << x << " " << x + 2 << endl;
        }
    }
    return 0;
}