#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    int n; cin>>n;
    multiset <ll> deck;
    ll power = 0;
    for (int i = 0; i < n; i++)
    {
        ll x; cin>>x;
        if (x>0)
        {
            deck.insert(x);
        }
        else
        {
            if (!deck.empty())
            {
                auto it = deck.end();
                it--;
                power += *it;
                deck.erase(it);
            }
        }
    }
    cout<<power<<endl;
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