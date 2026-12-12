#include <iostream>
using namespace std;

int main() {
    int a[100][100], b[100][100], x, y, z, w, i, j, k, s;
    cin >> x >> y;
    for (i = 0; i < x; i++) {
        for (j = 0; j < y; j++) {
            cin >> a[i][j];
        }
    }
    cin >> z >> w;
    for (i = 0; i < z; i++) {
        for (j = 0; j < w; j++) {
            cin >> b[i][j];
        }
    }
    if (y != z) {
        cout << "No se pueden multiplicar" << endl;
    } else {
        for (i = 0; i < x; i++) {
            for (j = 0; j < w; j++) {
                s = 0;
                for (k = 0; k < y; k++) {
                    s = s + a[i][k] * b[k][j];
                }
                cout << s << " ";
            }
            cout << endl;
        }
    }
    return 0;
}