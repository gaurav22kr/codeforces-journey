#include<iostream>
#include<string>
using namespace std;
int main(){
    string s;
    getline(cin,s);
    int count=0;
    int arr[26]={0};
    for(int i=0;i<s.length();i++){
        if(s[i]>='a' && s[i]<='z'){
            if(arr[s[i]-'a']==0){
                count++;
                arr[s[i]-'a']=1;
            }
        }
    }
    cout<<count;
    return 0;
}
