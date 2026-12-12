#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll n; cin>>n;
    set <string> s;
    vector <string> v;
    for (int i = 0; i < n; i++)
    {
        string str; cin>>str;
        s.insert(str);
        v.push_back(str);
    }
    for (ll it = 0 ; it < v.size(); it++)
    {
        string first = "", second = "";
        bool is0 = 1;
        for (ll i = 0; i < v[it].size(); i++)
        {
            first = v[it].substr(0,i);
            second = v[it].substr(i);
            if (s.find(first)!=s.end() && s.find(second)!=s.end())
            {
                cout<<1;
                is0 = 0;
                break;
            }
        }
        if(is0)
        {
            cout<<0;
        }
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
    cout<<endl;
    }
    return 0;
}