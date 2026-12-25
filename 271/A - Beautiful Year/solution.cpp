#include<iostream>
using namespace std;
int main(){
    int year=0,temp=0,ver=0;
    cin>>year;
    for(int i=0;i<10000;i++){
        year=year+1;
        temp=year;
        bool digit[10]={false};
        while(temp!=0){
            ver=temp%10;
            if(digit[ver]==true){
                break;
            }
            digit[ver]=true;
            temp=temp/10;
        }
        if(temp==0){
            cout<<year;
            break;
        }
    }
    return 0;
}