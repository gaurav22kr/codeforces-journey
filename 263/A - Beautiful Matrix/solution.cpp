#include<iostream>
using namespace std;
int main(){
    int g[5][5];
    int row=0,column=0,e,f;
    for(int i=0;i<5;i++){
        for(int j=0;j<5;j++){
            cin>>g[i][j];
        }
    }
    for(int k=0;k<5;k++){
        for(int n=0;n<5;n++){
            if(g[k][n]==1){
                row=k+1;
                column=n+1;
            }
        }
    }
    if(row>=3){
        e=row-3;
    }
    else if(row<3){
        e=3-row;
    }
    if(column>=3){
        f=column-3;
    }
    else if(column<3){
        f=3-column;
    }
    cout<<e+f;
}