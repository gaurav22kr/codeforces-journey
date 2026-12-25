#include<iostream>
using namespace std;
int main(){
    int k=0,n=0,w=0;
    cin>>k>>n>>w;
    int total=0,price=k,borrow=0;
    for(int i=1;i<=w;i++){
        price=k*i;
        total=total+price;
    }
    if(total<=n){
        cout<<"0";
    }
    else{
        cout<<total-n;
    }
    return 0;
}