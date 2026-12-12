#include <iostream>
using namespace std;

int main() {
    int A[100], n, x;
    cin >> n;
    for (int i = 0; i < n; i++)
        cin >> A[i];
    cin >> x;
    for (int i = 0; i < n; i++) {
        if (A[i] == x)
            cout << i + 1 << endl;
    }
    return 0;
}
