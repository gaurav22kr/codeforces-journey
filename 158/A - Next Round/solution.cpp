#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n,k,count=0;
    vector <int> g;
    cin>>n>>k;
    for(int i=1;i<=n;i++){
        int a;
        cin>>a;
        g.push_back(a);
    }
    for(int j=1;j<=g.size();j++){
        if((g[j-1]>0)&&(g[j-1]>=g[k-1])){
            count=count+1;
        }
    }
    cout<<count;
    return 0;
}