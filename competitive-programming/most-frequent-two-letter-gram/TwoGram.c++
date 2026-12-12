#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll n; cin>>n;
    string s; cin>>s;
    map <string, ll> freq;
    for (ll i = 0; i < n-1; i++)
    {
        string gram = "";
        gram+=s[i];
        gram+=s[i+1];
        freq[gram]++;
    }
    ll cnt = 0;
    string two;
    for(auto [gram, occ]:freq)
    {
        if (occ>cnt)
        {
            cnt = occ;
            two = gram;
        }
    }
    cout<<two;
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