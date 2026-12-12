#include <iostream>
using namespace std;

int main() {
    int a[100], n, *x;
    cin >> n;
    x = a;
    while (x < a + n) {
        cin >> *x;
        x++;
    }
    x = a;
    while (x < a + n) {
        cout << *x << endl;
        x++;
    }
    return 0;
}