#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll n; cin>>n;
    string s1; cin>>s1;
    string s2 = "";
    string s3 = "";
    for (ll i = 0; i < n; i++)
    {
        ll idx = 0;
        if (((s1.size()-1-i) % 2) == 1)
        {
            s3 += s1[i];
        }
        else
        {
            s2 += s1[i];
        }
    }
    reverse(s3.begin(), s3.end());
    cout<<s3+s2;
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