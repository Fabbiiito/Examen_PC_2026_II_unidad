#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main()
{
    vector<int> a;
    int t,n;
    cin>>t;
     for(int i=0;i<t;i++){
        cin>>n;
        a.push_back(n);
    }

    for(int i =0;i<t-1;i++)
    {
        for (int j = 0;j<t-i-1;j++)
        {
            if (a[j]>a[j+1])
            {
                int tem=a[j+1];
                a[j+1]=a[j];
                a[j]=tem;
            }
        }
    }
    for(int i=0;i<t;i++)
        cout<<a[i]<<" ";
    return 0;
}
