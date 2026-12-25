#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int g[n],o[n];
    for(int i=0;i<n;i++){
        cin>>g[i];
        o[g[i]-1]=i+1;
    }
    for(int j=0;j<n;j++){
        cout<<o[j]<<" ";
    }
    return 0;
}