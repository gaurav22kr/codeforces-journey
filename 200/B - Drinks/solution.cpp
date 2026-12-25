#include<iostream>
using namespace std;
int main(){
    int n,per;
    double con=0;
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>per;
        con=con+per/100.0;
    }
    cout<<(con/n)*100;
    return 0;
}