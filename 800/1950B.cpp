#include<iostream>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        char arr[2*n][2*n];
        for(int k=0;k<2*n;k++){
            for(int l=0;l<2*n;l++){
                if((k/2 + l/2) % 2==0){
                    arr[k][l]='#';
                }
                else{
                    arr[k][l]='.';
                }
                cout<<arr[k][l];
            }
            cout<<endl;
        }
        // cout<<endl;
    }
    return 0;
}
