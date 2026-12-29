#include<iostream>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        long long n,m,l1,r1,l2,r2;
        cin>>n>>m>>l1>>r1>>l2>>r2;
        int ans;
        if(n<=l1){
            ans=0;
        }
        else if(l1<l2){
            ans=1;
        }
        else if(l1>l2){
            ans=0;
        }
        else{
            if(n>m+l1){
                ans=1;
            }
            else{
                ans=0;
            }
        }
        if(ans==1){
            cout<<"Fish"<<endl;
        }
        else{
            cout<<"Cat"<<endl;
        }
    }
    return 0;
}
