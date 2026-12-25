#include<iostream>
using namespace std;
int main(){
    int t,a,d,l,r,k,minute,start;
    cin>>t;
    while(t--){
        cin>>a>>d>>l>>r>>k;
        start=a;
        for(int i=1;i<=k;i++){
            if(start>=l&&start<=r){
                minute=r+1;
            }
            else{
                minute=start;
            }
            start=minute+d;
        }
        cout<<minute<<endl;
    }
    return 0;
}