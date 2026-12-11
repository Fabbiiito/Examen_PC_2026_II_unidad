#include <iostream>
using namespace std;

void bubbleSort(int a[], int n)
{
    int i, j, x;
    for (i = 0; i < n - 1; i++)
    {
        for (j = 0; j < n - i - 1; j++)
        {
            if (a[j] > a[j + 1])
            {
                x = a[j];
                a[j] = a[j + 1];
                a[j + 1] = x;
            }
        }
    }
}

int main()
{
    int a[5] = {5, 1, 4, 2, 8};
    int i;
    bubbleSort(a, 5);
    for (i = 0; i < 5; i++)
    {
        cout << a[i] << " ";
    }
    return 0;
}
