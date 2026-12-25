#include<iostream>
using namespace std;
int main(){
    long long n;
    int count=0,last=0,imp=0;
    cin>>n;
    while(n!=0){
        last=n%10;
        if(last==4 || last==7){
            imp++;
        }
        n=n/10;
    }
    bool lucky=true;
    while(imp!=0){
        count=imp%10;
        imp=imp/10;
        if(count!=4 && count!=7){
            lucky=false;
            break;
        }
    }
    if(lucky && count!=0){
        cout<<"YES";
    }
    else{
        cout<<"NO";
    }
    return 0;
}