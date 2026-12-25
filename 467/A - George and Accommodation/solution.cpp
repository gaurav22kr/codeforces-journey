#include<iostream>
using namespace std;
int main(){
    int n,count=0;
    cin>>n;
    int g[n][2];
    for(int i=0;i<n;i++){
        for(int j=0;j<2;j++){
            cin>>g[i][j];
        }
        if(g[i][1]-g[i][0]>=2){
            count++;
        }
    }
    cout<<count;
    return 0;
}