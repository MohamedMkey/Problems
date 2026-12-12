#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    map <char, ll> m;
    int n; cin>>n;
    string s; cin>>s;
    for (int i = 0; i < n; i++)
    {
        char c = s[i];
        c = tolower(c);
        m[c] = 1;
    }
        if ( m.size() != 26)
        {
            cout<<"NO";
        }
        else
            cout<<"YES";
    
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