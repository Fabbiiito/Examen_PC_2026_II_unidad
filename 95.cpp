#include <iostream>
using namespace std;

int main() {
    int a[100], n, s = 0, *x;
    cin >> n;
    x = a;
    while (x < a + n) {
        cin >> *x;
        x++;
    }
    x = a;
    while (x < a + n) {
        s = s + *x;
        x++;
    }
    cout << s << endl;
    return 0;
}