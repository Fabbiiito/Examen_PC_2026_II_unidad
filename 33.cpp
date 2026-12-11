#include <iostream>
using namespace std;

int main() {
    int a, x, y, c, z = 0;
    cin >> a;
    for (x = 1; x <= a; x++) {
        c = 0;
        for (y = 1; y <= x; y++) {
            if (x % y == 0) {
                c = c + 1;
            }
        }
        if (c == 2) {
            z = z + 1;
        }
    }
    cout << z << endl;
    return 0;
}