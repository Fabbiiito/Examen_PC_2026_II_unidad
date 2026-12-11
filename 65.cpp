#include <iostream>
using namespace std;

int main() {
    int a[100][100], x, y, i, j;
    cin >> x >> y;
    for (i = 0; i < x; i++) {
        for (j = 0; j < y; j++) {
            cin >> a[i][j];
        }
    }
    for (j = 0; j < y; j++) {
        for (i = 0; i < x; i++) {
            cout << a[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
}