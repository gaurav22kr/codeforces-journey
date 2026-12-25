#include<iostream>
#include<string>
#include<cctype>
using namespace std;
int main(){
    int i=0,j=0,up=0,down=0;
    string name;
    cin>>name;
    for(i;i<name.length();i++){
        if((name[i]>=65) && (name[i]<=90)){
            up++;
        }
        else{
            down++;
        }
    }
    for(j;j<name.length();j++){
        if(up>down){
            name[j]=toupper(name[j]);
        }
        else if (up<=down){
            name[j]=tolower(name[j]);
        }   
    }
    cout<<name;
    return 0;
}