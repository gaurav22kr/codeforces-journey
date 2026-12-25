#include<iostream>
using namespace std;
int main(){
    int t;
    long long a,b;
    cin>>t;
    while(t--){
        int rem,count=0;
        cin>>a>>b;
        if(a%b==0){
            cout<<0<<endl;
        }
        else{
            rem=a%b;
            count=b-rem;
            cout<<count<<endl;
        }
    }
    return 0;
}