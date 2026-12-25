#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n;
    cin>>n;
    int a1,a2;
    cin>>a1;
    vector<bool> ans(n,false);
    for(int i=0;i<a1;i++){
        int x;
        cin>>x;
        ans[x-1]=true;
    }
    cin>>a2;
    for(int i=0;i<a2;i++){
        int x;
        cin>>x;
        ans[x-1]=true;
    }
    for(int i=0;i<n;i++){
        if(ans[i]==false){
            cout<<"Oh, my keyboard!";
            return 0;
        }
    }
    cout<<"I become the guy.";
    return 0;
}
