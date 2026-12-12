#include<iostream>
#include <bits/stdc++.h>
using namespace std;

int main(){
    vector<int> a;
    int t,n;
    cin>>t;

    for(int i=0;i<t;i++){
        cin>>n;
        a.push_back(n);
    }

    int tam=a.size();

    for(int gap=tam/2 ;gap>0;gap/=2){
        for(int i=gap;i<tam;i++){
            int actual = a[i];
            int j= i;

            while(j >= gap && a[j-gap]>actual){
                a[j]=a[j-gap];
                j-=gap;
            }

            a[j]=actual;
        }
    }
    for(int i=0;i<tam;i++){
        cout<<a[i]<<" ";
    }

    return 0;
}
