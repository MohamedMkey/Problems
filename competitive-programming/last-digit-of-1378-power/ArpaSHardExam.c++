#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll n; cin>>n;
    // 8 - 4 - 2 - 6
    if (n==0)
    {
        cout<<1;
    }
    else if (n%4==1)
    {
        cout<<8;
        /* code */
    }
    else if (n%4==2)
    {
        cout<<4;
        /* code */
    }
    else if (n%4==3)
    {
        cout<<2;
        /* code */
    }
    else if (n%4==0)
    {
        cout<<6;
        /* code */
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