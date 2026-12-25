#include<iostream>
#include<string>
using namespace std;
int main(){
    string g;
    cin>>g;
    for(int i=0;i<g.length();i+=2){
        for(int j=i+2;j<g.length();j+=2){
            if(g[i]>g[j]){
                swap(g[i],g[j]);
            }
        }
    }
    cout<<g;
    return 0;
}