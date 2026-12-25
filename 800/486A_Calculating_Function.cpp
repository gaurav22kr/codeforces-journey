// #include<iostream>
// #include<cmath>
// using namespace std;
// int main(){
//     int n,k=0,f=0,total=0;
//     cin>>n;
//     for(int i=1;i<=n;i++){
//         k=pow(-1,i);
//         f=k*i;
//         total=total+f;
//     }
//     cout<<total;
//     return 0;
// }

#include<iostream>
using namespace std;
int main(){
    long long n,total;
    cin>>n;
    if(n%2==0){
        total=n/2;
    }
    else{
        total=(n/2-n);
    }
    cout<<total;
    return 0;
}