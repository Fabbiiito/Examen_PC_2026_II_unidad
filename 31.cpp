#include <iostream>
using namespace std;

int main() {
    int a, c = 0, i = 1;
    cin >> a;
    while (i <= a) {
        if (a % i == 0) {
            c = c + 1;
        }
        i = i + 1;
    }
    if (c == 2) {
        cout << "Es primo" << endl;
    } else {
        cout << "No es primo" << endl;
    }
    return 0;
}