#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll n; cin>>n;
    bool is_prime =false;
    if (n>1)
    {
        is_prime =true;
        for (ll i = 2; i*i <= n; i++)
        {
            if (i==n)
            {
                continue;
            }
            
            if (n%i==0)
            {
                is_prime=false;
                break;
            }
        }
    }
    if(is_prime==true)
        cout<<"YES";
    else
        cout<<"NO";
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