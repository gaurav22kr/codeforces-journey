#include<iostream>
using namespace std;
int main(){
    int n,m,c;
    cin>>n;
    int mwin=0,cwin=0,draw=0;
    while(n--){
        cin>>m>>c;
        if(m>c){
            mwin++;
        }
        else if (m<c){
            cwin++;
        }
        else{
            draw++;
        }
    }
    if(mwin>cwin){
        cout<<"Mishka";
    }
    else if (cwin>mwin){
        cout<<"Chris";
    }
    else{
        cout<<"Friendship is magic!^^";
    }
    return 0;
}