#include <iostream>
#include <string>
#include <cctype>
using namespace std;
int main() {
    string a, b;
    cin >> a >> b;
    for (char &c : a) {
        c = tolower(c);
    }
    for (char &c : b) {
        c = tolower(c);
    }
    if(a<b){
        cout<<"-1";
    }
    else if(b<a){
        cout<<"1";
    }
    else{
        cout<<"0";
    }
    return 0;
}