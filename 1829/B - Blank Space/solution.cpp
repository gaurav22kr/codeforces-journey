#include<iostream>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int arr[n];
        for(int i=0;i<n;i++){
            cin>>arr[i];
        }
        int length=0,ans=0;
        for(int j=0;j<n;j++){
            if(arr[j]==0){
                length++;
            }
            else{
                ans=max(ans,length);
                length=0;
            }
        }
        cout<<max(ans,length)<<endl;
    }
    return 0;
}