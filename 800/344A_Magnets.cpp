#include<iostream>
using namespace std;
int main(){
    int n,prev,now,group=1;
    cin>>n;
    cin>>now;
    for(int i=2;i<=n;i++){
        prev=now;
        cin>>now;
        if(prev!=now){
            group++;
        }
    }
    cout<<group;
    return 0;
}