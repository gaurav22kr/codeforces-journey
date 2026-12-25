#include <iostream>
#include <string>
using namespace std;
int main()
{
    int count = 0;
    string s, t;
    cin >> s;
    cin >> t;
    int n = s.length();
    if (s.length() == t.length())
    {
        for (int i = 0; i < s.length(); i++)
        {
            if (s[i] != t[n - 1 - i])
            {
                count++;
            }
        }
        if (count > 0)
        {
            cout << "NO";
        }
        else
        {
            cout << "YES";
        }
    }
    else
    {
        cout << "NO";
    }
    return 0;
}
