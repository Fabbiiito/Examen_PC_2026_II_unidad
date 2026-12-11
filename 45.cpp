#include <iostream>
using namespace std;

void fib(int n,int a,int b)
{
    if (n==0)
        return ;
    cout<<" "<<a;
     fib(n-1,b,a+b);
}

int main(){
    int n;
    cin>>n;
    fib(n,0,1);
    return 0;
}
