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
            if (i == j && a[i][j] != 1) {
                c = 0;
            }
            if (i != j && a[i][j] != 0) {
                c = 0;
            }
        }
    }
    if (c == 1) {
        cout << "Es identidad" << endl;
    } else {
        cout << "No es identidad" << endl;
    }
    return 0;
}