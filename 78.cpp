#include <bits/stdc++.h>
using namespace std;

int bubblesort(vector<int> a){
    int tam=a.size(),comp=0;
    for(int i=0;i< tam-1;i++){
        for(int j=0 ; j< tam-1-i;j++){
            comp++;
            if(a[j] > a[j+1]){
                int aux=a[j];
                a[j] =a[j+1];
                a[j+1]=aux;
            }
        }
    }
    return comp;
}

int selectionsort(vector<int> a){
    int tam=a.size(),comp=0;
    for(int i=0;i<tam-1;i++){
        int pos=i;
        for(int j=i+1; j<tam;j++){
            comp++;
            if(a[j] <a[pos]){
                pos=j;
            }
        }
        if(pos!=i){
            int aux=a[i];
            a[i]=a[pos];
            a[pos]=aux;
        }
    }
    return comp;
}

int insertionsort(vector<int> a){
    int tam=a.size(),comp=0;
    for(int i=1; i<tam;i++){
        int actual = a[i];
        int j=i-1;
        while(j>=0){
            comp++;
            if(a[j]>actual){
                a[j+1]=a[j];
                j--;
            }else{
                break;
            }
        }
        a[j+1]=actual;
    }
    return comp;
}

int main(){
    vector<int> a;
    int t,n;
    cin>>t;

    for(int i=0;i<t;i++){
        cin>>n;
        a.push_back(n);
    }

    cout<<"bubble sort: "<<bubblesort(a)<<"\n";
    cout<<"eelection sort: "<<selectionsort(a)<<"\n";
    cout<<"insertion sort: "<<insertionsort(a)<<"\n";

    return 0;
}
