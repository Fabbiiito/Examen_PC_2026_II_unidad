#include <bits/stdc++.h>
using namespace std;

int main(){
    vector<double> a;
    int t;
    double n;
    cin>>t;

    for(int i=0;i<t;i++){
        cin>>n;
        a.push_back(n);
    }

    int tam=a.size();

    for(int i=1;i < tam;i++){
        double actual=a[i];
        int j=i-1;

        while(j>=0 && a[j] < actual){
            a[j+1]=a[j];
            j--;
        }

        a[j+1]=actual;
    }

    int limite = min(10,tam);
    for(int i=0;i<limite;i++){
        cout<<a[i]<<" ";
    }

    return 0;
}
