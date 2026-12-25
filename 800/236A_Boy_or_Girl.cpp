// #include<iostream>
// #include<string>
// #include<vector>
// using namespace std;
// int main(){
//     string g;
//     cin>>g;
//     vector<char>m;
//     int count=0;
//     for(int i=0;i<g.length();i++){
//         for(int j=0;j<i;j++){
//             if(g[i]==g[j]){
//                 m.push_back(g[i]);
//             }
//         }
//     }
//     for(char c: g){
//         for(char i:m){
//             if(c!=i){
//                 count++;
//             }
//         }
//     }
    // if(count%2==0){
    //     printf("CHAT WITH HER!");
    // }
    // else{
    //     printf("IGNORE HIM!");
    // }
    // return 0;
// }


#include<iostream>
#include<string>
using namespace std;
int main(){
    string g;
    cin>>g;
    int count=0;
    for(int i=0;i<g.length();i++){
        bool found=false;
        for(int j=0;j<i;j++){
            if(g[i]==g[j]){
                found = true;
                break;
            }
            if(!found){
                count++;
            }
        }
    }
    if(count%2==0){
        printf("CHAT WITH HER!");
    }
    else{
        printf("IGNORE HIM!");
    }
    return 0;
}