#include <iostream>
using namespace std;

int main() {
    int a, b, x, y, c;
    cin >> a >> b;
    for (x = a; x <= b; x++) {
        c = 0;
        for (y = 1; y <= x; y++) {
            if (x % y == 0) {
                c = c + 1;
            }
        }
        if (c == 2) {
            cout << x << endl;
        }
    }
    return 0;
}