#include <iostream>
using namespace std;

int main() {
    int a, x, y = 0;
    cin >> a;
    for (x = 1; x < a; x++) {
        if (a % x == 0) {
            y = y + x;
        }
    }
    if (y == a && a > 1) {
        cout << "Es perfecto" << endl;
    } else {
        cout << "No es perfecto" << endl;
    }
    return 0;
}