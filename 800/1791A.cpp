#include<iostream>
#include<string>
using namespace std;
int main(){
    int t;
    string g="codeforces";
    cin>>t;
    while(t--){
        char c;
        cin>>c;
        bool found=false;
        for(int i=0;i<10;i++){
            if(c==g[i]){
                found=true;
                break;
            }
        }
        if(found){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
    }
    return 0;
}