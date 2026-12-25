#include<iostream>
using namespace std;
int main(){
    string g;
    cin>>g;
    if(g[0]>='a'&&g[0]<='z'){
        char s=g[0];
        s=s-32;
        g[0]=s;
    }
    cout<<g;
    return 0;
}