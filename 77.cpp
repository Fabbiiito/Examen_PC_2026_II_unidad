#include<iostream>
#include <bits/stdc++.h>
using namespace std;

int particion(vector<int>& a,int izq,int der){
    int pivote=a[der];
    int i=izq-1;

    for(int j=izq;j<der;j++){
        if(a[j]<pivote){
            i++;
            int aux=a[i];
            a[i]=a[j];
            a[j]=aux;
        }
    }

    int aux =a[i+1];
    a[i+1]= a[der];
    a[der]= aux;
    return i+1;
}

void quickSort(vector<int>& a,int izq,int der){
    if(izq>=der) return;
    int pi=particion(a,izq,der);
    quickSort(a,izq,pi-1);
    quickSort(a,pi+1,der);
}

int main(){
    vector<int> a;
    int t,n;
    cin>>t;

    for(int i=0;i<t;i++){
        cin>>n;
        a.push_back(n);
    }

    quickSort(a,0,a.size()-1);

    for(int i=0;i<a.size();i++){
        cout<<a[i]<<" ";
    }

    return 0;
}
