#include <iostream>
using namespace std;

int main() {
    int a[100][100], b[100][100], x, y, i, j;
    cin >> x >> y;
    for (i = 0; i < x; i++) {
        for (j = 0; j < y; j++) {
            cin >> a[i][j];
        }
    }
    for (i = 0; i < x; i++) {
        for (j = 0; j < y; j++) {
            cin >> b[i][j];
        }
    }
    for (i = 0; i < x; i++) {
        for (j = 0; j < y; j++) {
            cout << a[i][j] + b[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
}