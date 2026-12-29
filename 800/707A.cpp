#include<iostream>
using namespace std;
int main(){
    int n,m;
    cin>>n>>m;
    int arr[n][m];
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>arr[i][j];
            if(arr[i][j]=='W' || arr[i][j]=='B' || arr[i][j]=='G'){
                cout<<"#Black&White";
                return 0;
            }
        }
    }
    cout<<"#Color";
    return 0;
}