#include<iostream>
#include<string>
using namespace std;
int main(){
    int t,f=0,l;
    string g;
    cin>>t;
    while(t--){
        cin>>g;
        f=g[0]+g[1]+g[2];
        l=g[3]+g[4]+g[5];
        if(f==l){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
    }
    return 0;
}