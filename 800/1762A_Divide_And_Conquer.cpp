#include <iostream>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin >>n;
        int g[55];
        int sum=0;
        for (int i=0;i<n;i++){
            cin>>g[i];
            sum+=g[i];
        }
        if(sum%2==0){
            cout<<0<<endl;
            continue;
        }
        int ans=100;
        for(int i=0;i<n;i++){
            int x=g[i];
            int count=0;
            int parity=x%2;
            while (x%2==parity) {
                x /=2;
                count++;
            }
            if(count<ans){
                ans=count;
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}