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

    for(int i =1;i<t;i++)
    {
        int num=a[i];
        int j=i-1;
        while (num<a[j]&&j>=0)
        {
            a[j+1]=a[j];
            j--;
        }
        a[j+1]=num;
    }
    for(int i=0;i<t;i++)
        cout<<a[i]<<" ";
    return 0;
}
