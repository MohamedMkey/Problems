#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    map <string, string> m;
    int n, mn; cin>>n>>mn;
    for (int i = 0; i < mn; i++)
    {
        string a, b; cin>>a>>b;
        if (a.size()<=b.size())
        {
            m[a] = a;
        }
        else
        {
            m[a] = b;
        }
    }
    for (int i = 0; i < n; i++)
    {
        string x ; cin>>x;
        cout<<m[x]<<" ";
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