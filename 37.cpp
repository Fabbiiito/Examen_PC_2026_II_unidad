#include <iostream>
using namespace std;

int main() {
    int a, b, x, y = 0, z = 0;
    cin >> a >> b;
    for (x = 1; x < a; x++) {
        if (a % x == 0) {
            y = y + x;
        }
    }
    for (x = 1; x < b; x++) {
        if (b % x == 0) {
            z = z + x;
        }
    }
    if (y == b && z == a) {
        cout << "Son amigos" << endl;
    } else {
        cout << "No son amigos" << endl;
    }
    return 0;
}