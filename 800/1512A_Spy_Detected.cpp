// #include<iostream>
// #include<vector>
// using namespace std;
// int main(){
//     int t,n,a;
//     cin>>t;
//     for(int i=1;i<=t;i++){
//         int ans=0;
//         cin>>n;
//         vector <int> g;
//         for(int j=1;j<=n;j++){
//             cin>>a;
//             g.push_back(a);
//         }
//         // for(int val:g){
//         //     ans=ans^val;
//         // }
//         for(int k=0;k<g.size();k++){
//             // if(g[k]==ans){
//             //     cout<<k+1;
//             // }
//             if( (g[k]!=g[k+1]) && (g[k+1]!= g[k+2])){
//                 cout<<k+2;
//             }
//             else if( (g[k]!=g[k+1]) && (g[k+1]== g[k+2])){
//                 cout<<k+1;
//             }
//             else if((g[k]!=g[k-1]) && (g[k-1]== g[k-2])){
//                 cout<<k+1;
//             }
//         }
//     }
// }

#include<iostream>
#include<vector>
using namespace std;
int main(){
    int t,n,a;
    cin>>t;
    for(int i=1;i<=t;i++){
        cin>>n;
        vector <int> g;
        for(int j=1;j<=n;j++){
            cin>>a;
            g.push_back(a);
        }
        int common;
        if(g[0]==g[1]){
            common=g[0];
        }
        else if(g[0]==g[2]){
            common=g[0];
        }
        else{
            common=g[1];
        }
        for(int k=0;k<g.size();k++){
            if(g[k]!=common){
            cout<<k+1<<endl;
            }
        }
    }
}