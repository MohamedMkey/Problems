#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
unordered_map <string, ll> s;
void code()
{
    string x; cin>>x;
    if (s.find(x)== s.end())
    {
        s.insert({x,1});
        cout<<"OK\n";
    }
    else
    {
        string i = to_string(s[x]);
        ++s[x];
        s[x+i] = 1;
        cout<<x+i<<endl;
    }
    
}
int main() 
{
    fastcode
    ll t = 1;
    cin >> t;
    while (t--)
    {
    code();
    }
    return 0;
}