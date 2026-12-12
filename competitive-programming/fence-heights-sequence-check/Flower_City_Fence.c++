#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll n; cin>>n;
    vector<ll> a(n);
    bool is = 1;
    for (int i = 0; i < n; i++)
    {
        cin>>a[i];
    }
    if (a[0]>n)
    {
        cout<<"NO\n";
        return;
    }
    
    vector<ll> freq(n);
    for (int i = 0; i < n; i++)
    {
        freq[a[i]-1]++;
    }

    vector<ll> pref(n);
    pref[0] = freq[0];
    for (int i = 1; i < n; i++)
    {
        pref[i] = pref[i-1]+freq[i];
    }

    vector<ll> a2(n);
    for (int i = 1; i <= n; i++)
    {
        if (i==1)
        {
            a2[i-1] = pref[n-1];
        }
        else
            a2[i-1] = pref[n-1]-pref[i-2];
    }

    for (int i = 0; i < n; i++)
    {
        if (a[i]!=a2[i])
        {
            is = 0;
            break;
        }
    }

    if (is)
    {
    cout<<"YES\n";
    }
    else
    {
    cout<<"NO\n";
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