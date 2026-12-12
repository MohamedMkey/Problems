#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll a, b; cin>>a>>b;
    ll sum =0, sumev = 0, sumod = 0;
    ll mn = min(a, b), mx = max(a, b);
    sum = ((mx*(mx+1))/2)-(((mn-1)*(mn))/2);
    sumod = ((mx+1)/2)*((mx+1)/2)-(((mn)/2) * ((mn)/2));
    sumev = (mx/2)*((mx/2)+1)-(((mn-1)/2)*(((mn-1)/2)+1));
    cout<<sum<<"\n";
    cout<<sumev<<"\n";
    cout<<sumod<<"\n";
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