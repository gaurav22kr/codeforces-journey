#include<iostream>
#include<string>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int count=0;
        string s;
        cin>>s;
        string name="codeforces";
        for(int i=0;i<10;i++){
            if(s[i]!=name[i]){
                count++;
            }
        }
        cout<<count<<endl;
    }
    return 0;
}