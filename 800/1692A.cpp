#include<iostream>
using namespace std;
int main(){
    int t,a,b,c,d;
    cin>>t;
    while(t--){
        cin>>a>>b>>c>>d;
        if(a>b&&a>c&&a>d){
            cout<<"0"<<endl;
            continue;
        }
        else if(a>b&&a>c&&a<d){
            cout<<"1"<<endl;
            continue;
        }
        else if(a>b&&a<c&&a>d){
            cout<<"1"<<endl;
            continue;
        }
        else if(a<b&&a>c&&a>d){
            cout<<"1"<<endl;
            continue;
        }
        else if(a>b&&a<c&&a<d){
            cout<<"2"<<endl;
            continue;
        }
        else if(a<b&&a<c&&a>d){
            cout<<"2"<<endl;
            continue;
        }
        else if(a<b&&a>c&&a<d){
            cout<<"2"<<endl;
            continue;
        }
        else if(a<b&&a<c&&a<d){
            cout<<"3"<<endl;
            continue;
        }
    }
    return 0;
}