#include<iostream>
#include <bits/stdc++.h>
using namespace std;

void mezclar(vector<int>& a, int izq, int med,int der){
    int n1= med-izq+1;
    int n2= der-med;
    vector<int> L(n1),R(n2);

    for(int i=0;i< n1;i++)
        L[i]=a[izq+i];
    for(int j= 0;j <n2;j++)
        R[j]=a[med+1+j];

    int i=0,j=0,k=izq;
    while(i<n1 && j<n2){
        if(L[i] <= R[j]){
            a[k]=L[i];
            i++;
        }else{
            a[k]=R[j];
            j++;
        }
        k++;
    }

    while(i<n1){
        a[k]=L[i];
        i++;
        k++;
    }

    while(j<n2){
        a[k]=R[j];
        j++;
        k++;
    }
}

void mergeSort(vector<int>& a,int izq,int der){
    if(izq>=der) return;
    int med= izq+(der-izq)/2;
    mergeSort(a,izq,med);
    mergeSort(a,med+1,der);
    mezclar(a,izq,med,der);
}

int main(){
    vector<int> a;
    int t,n;
    cin>>t;

    for(int i=0;i<t;i++){
        cin>>n;
        a.push_back(n);
    }

    mergeSort(a,0,a.size()-1);

    for(int i=0;i<a.size();i++){
        cout<<a[i]<<" ";
    }

    return 0;
}
