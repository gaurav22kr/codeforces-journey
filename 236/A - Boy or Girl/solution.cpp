#include <iostream>
#include <string>
using namespace std;
 
int main() {
    string g;
    cin >> g;
    int count = 0;
    for (int i = 0; i < g.length(); i++) {
        bool found = false;
        for (int j = 0; j < i; j++) {
            if (g[i] == g[j]) {
                found = true;
                break;
            }
        }
        if (!found) {
            count++;
        }
    }
    if (count % 2 == 0) {
        cout << "CHAT WITH HER!";
    } else {
        cout << "IGNORE HIM!";
    }
    return 0;
}