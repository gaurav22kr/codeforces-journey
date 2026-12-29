#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main(){
    int t,length;
    string name;
    cin>>t;
    while(t--){
        cin>>length;
        cin>>name;
        if(length!=5){
            cout<<"NO"<<endl;
            continue;
        }
        string target="Timur";
        sort(name.begin(),name.end());
        sort(target.begin(),target.end());
        if(name==target){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
    }
    return 0;
}