#include<iostream>
#include<string>
using namespace std;
int main(){
    int n,count=0;
    cin>>n;
    string g;
    cin>>g;
    for(int i=0;i<n-1;i++){
        if(g[i]==g[i+1]){
            count++;
        }
    }
    cout<<count;
    return 0;
}