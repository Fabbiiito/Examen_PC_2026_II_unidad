#include <iostream>
using namespace std;

int main() {
    int a[100][100], x, i, j, c = 1;
    cin >> x;
    for (i = 0; i < x; i++) {
        for (j = 0; j < x; j++) {
            cin >> a[i][j];
        }
    }
    for (i = 0; i < x; i++) {
        for (j = 0; j < x; j++) {
            if (a[i][j] != a[j][i]) {
                c = 0;
            }
        }
    }
    if (c == 1) {
        cout << "Es simetrica" << endl;
    } else {
        cout << "No es simetrica" << endl;
    }
    return 0;
}