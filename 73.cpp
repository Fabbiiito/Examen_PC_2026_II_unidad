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
       int m=a[i];
       int pos = i;
        for (int j = i;j<t;j++)
        {
            if (a[j]<m)
            {
                m=a[j];
                pos=j;
            }
        }
        int tem=a[i];
        a[i]=m;
        a[pos]=tem;
    }
    for(int i=0;i<t;i++)
        cout<<a[i]<<" ";
    return 0;
}
