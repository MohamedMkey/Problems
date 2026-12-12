#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    double x; cin>>x;
    double s=0;
    for (int i = 0; i < x; i++)
    {
        double n; cin>>n;
        s+=(n/100);
    }
    double vol = s/x;
    cout.precision(12);
    cout<<vol*100;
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