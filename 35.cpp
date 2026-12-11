#include <iostream>
using namespace std;

int main() {
    int a, x = 2;
    cin >> a;
    while (a > 1) {
        if (a % x == 0) {
            cout << x << endl;
            a = a / x;
        } else {
            x = x + 1;
        }
    }
    return 0;
}