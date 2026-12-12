#include <iostream>
using namespace std;

int main() {
    int A[100], n, buscq, pos = -1;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        cin >> A[i];
    }
    cin >> buscq;
    for (int i = 0; i < n; i++)
    {
        if (A[i] == buscq)
        {
            pos = i;
            break;
        }
    }
    if (pos != -1)
        cout << "esta en  " << pos + 1 << endl;
    else
        cout << "No hay" << endl;
    return 0;
}
