#include<iostream>
using namespace std;
int main(){
    int x=0,n;
    string g;
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>g;
        if(g=="X++"){
            x++;
        }
        else if(g=="++X"){
            ++x;
        }
        else if(g=="X--"){
            x--;
        }
        else if(g=="--X"){
            --x;
        }
        else{
            cout<<"invalid";
        }
    }
    cout<<x;
    return 0;
}