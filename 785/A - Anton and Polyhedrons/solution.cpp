#include<iostream>
#include<string>
using namespace std;
int main(){
    long long n,sum=0;
    cin>>n;
    string s;
    while(n--){
        cin>>s;
        if(s[0]=='T'){
            sum=sum+4;
        }
        else if (s[0]=='C')
        {
            sum=sum+6;
        }
        else if (s[0]=='O')
        {
            sum=sum+8;
        }
        else if (s[0]=='D')
        {
            sum=sum+12;
        }
        else if (s[0]=='I')
        {
            sum=sum+20;
        }
    }
    cout<<sum;
    return 0;
}