#include<iostream>
using namespace std;
int main()
{
    int n; 
    cin>>n;
    if(n==0)
    {
        cout<<"es cero";
    }
    else
    {
        if(n<0)
            cout<<"negativo";
        else{
            cout<<"positivo";
        }
    }
    return 0;
}