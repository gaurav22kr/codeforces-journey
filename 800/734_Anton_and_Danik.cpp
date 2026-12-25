#include<iostream>
#include<string>
using namespace std;
int main(){
    int n,A=0,D=0;
    cin>>n;
    string g;
    cin>>g;
    for(int i=0;i<g.length();i++){
        if(g[i]=='A'){
            A++;
        }
        else if(g[i]=='D'){
            D++;
        }
    }
    if(A>D){
        cout<<"Anton";
    }
    else if(D>A){
        cout<<"Danik";
    }
    else{
        cout<<"Friendship";
    }
    return 0;
}