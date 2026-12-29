#include<iostream>
#include<string>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int sum=0,a,b;
        string s;
        cin>>s;
        sum=s[0]+s[2]-96;
        cout<<sum<<endl;
    }
    return 0;
}