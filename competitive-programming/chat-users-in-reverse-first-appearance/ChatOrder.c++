#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    unordered_set <string> us;
    vector <string> v;
    ll n; cin>>n;
    ll size = n;
    for (int i = 0; i < n; i++)
    {
        string s; cin>>s;
        v.push_back(s);
        if (us.find(s)== us.end())
        {
            us.insert(s);
        }
    }
    for (int i = v.size()-1; i >=0; i--)
    {
        if (us.find(v[i]) != us.end())
        {
            cout<<v[i]<<endl;
            us.erase(v[i]);
        }
        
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