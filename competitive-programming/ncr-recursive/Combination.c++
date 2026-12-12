#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
ll comb(int n, int r)
{
    if (n==r||r==0)
    {
        return 1;
    }
    return n*comb(n-1, r-1)/r;
}
void code()
{
    int n, r; cin>>n>>r;
    cout<<comb(n, r);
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