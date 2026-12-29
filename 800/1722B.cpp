#include<iostream>
#include<string>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        string f;
        cin>>f;
        string s;
        cin>>s;
        bool ans=false;
        for(int i=0;i<n;i++){
            if(f[i]=='R' && s[i]=='R'){
                ans=true;
            }
            else if (f[i]=='G'&&s[i]=='G'){
                ans=true;
            }
            else if (f[i]=='B'&&s[i]=='B'){
                ans=true;
            }
            else if (f[i]=='G'&&s[i]=='B'){
                ans=true;
            }
            else if (f[i]=='B'&&s[i]=='G'){
                ans=true;
            }
            else{
                ans=false;
                break;
            }
        }
        if(ans==true){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
    }
    return 0;
}