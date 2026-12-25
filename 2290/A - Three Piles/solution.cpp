#include<iostream>
using namespace std;
int main(){
    int t,a,b,c,biggest,smallest,middle;
    cin>>t;
    for(int m=1;m<=t;m++){
        cin>>a>>b>>c;
        if(a!=b && b!=c){
            if(a>b&&a>c){
                biggest=a;
                if(b>c){
                    smallest=c;
                    middle=b;
                }
                else{
                    smallest=b;
                    middle=c;
                }
            }
            if(b>a&&b>c){
                biggest=b;
                if(a>c){
                    smallest=c;
                    middle=a;
                }
                else{
                    smallest=a;
                    middle=c;
                }
            }
            if(c>a&&c>b){
                biggest=c;
                if(b>a){
                    smallest=a;
                    middle=b;
                }
                else{
                    smallest=b;
                    middle=a;
                }
            }
            biggest=biggest-1;
            smallest=smallest+1;
            if(biggest==middle && middle==smallest){
                cout<<"YES"<<endl;
            }
            else{
                cout<<"NO"<<endl;
            }
 
        }
        else{
            cout<<"NO"<<endl;
        }
    }
    return 0;
}