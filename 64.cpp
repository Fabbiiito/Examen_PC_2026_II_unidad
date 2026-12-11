#include <iostream>
using namespace std;

int main() {
    int a[100][100], x, y, i, j, k;
    cin >> x >> y;
    cin >> k;
    for (i = 0; i < x; i++) {
        for (j = 0; j < y; j++) {
            cin >> a[i][j];
        }
    }
    for (i = 0; i < x; i++) {
        for (j = 0; j < y; j++) {
            cout << a[i][j] * k << " ";
        }
        cout << endl;
    }
    return 0;
}