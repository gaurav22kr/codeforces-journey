#include<iostream>
using namespace std;
int main(){
    int n,lg,i;
    string word;
    cin>>n;
    for(i=1;i<=n;i++){
        cin>>word;
        lg= word.length();
        if(lg>10){
            cout<<word[0]<<lg-2<<word[lg-1]<<endl;
        }
        else{
            cout<<word<<endl;
        }
        
    }
    return 0;
}