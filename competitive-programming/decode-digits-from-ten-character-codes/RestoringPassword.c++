#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    string s; cin>>s;
    map <string, ll> m;
    for (int i = 0; i < 10; i++)
    {
        string str; cin>>str;
        m[str] = i;
    }
    for (int i = 0; i < 8; i++)
    {
        string str = "";
        for (int j = (i*10); j < ((i+1)*10); j++)
        {
            str += s[j];
        }
        
        cout<< m[str];
    }
    
}
int main() 
{
    fastcode
    ll t = 1;
    //cin >> t;
    while (t--)
    {
    code();
    }
    return 0;
}