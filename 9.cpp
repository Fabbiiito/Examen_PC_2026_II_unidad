#include <iostream>
using namespace std;

int main() {
    int a;
    cin >> a;
    if (a < 0) {
        a = -a;
    }
    cout << a % 10 << endl;
    return 0;
}