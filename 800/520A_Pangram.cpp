#include<iostream>
#include<string>
#include<cctype>
using namespace std;
int main(){
    int n;
    cin>>n;
    string g;
    cin>>g;
    for(int i=0; i<n; i++){
        g[i] = toupper(g[i]);
    }
    for(int j=65; j<=90; j++){
        bool ans = false;
        for(int k=0; k<n; k++){
            if(g[k]==j){
                ans = true;
                break;
            }
        }
        if(ans == false){
            cout<<"NO";
            return 0;
        }
    }
    cout<<"YES";
}