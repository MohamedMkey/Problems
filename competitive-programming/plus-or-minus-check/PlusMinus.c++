#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll a, b, c; cin>>a>>b>>c;
    if (a+b == c)
    {
        cout<<'+'<<endl;
    }
    else
    {
        cout<<'-'<<endl;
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