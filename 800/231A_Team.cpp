#include<iostream>
using namespace std;
int main(){
    int n,a,b,c,i,count=0;
    cin>>n;
    for(i=1;i<=n;i++){
        cin>>a;
        cin>>b;
        cin>>c;
        if((a==1&&b==1&&c==0)||(a==1&&b==0&&c==1)||(a==0&&b==1&&c==1)||(a==1&&b==1&&c==1)){
            count=count+1;
        }
    }
    cout<<count;
}