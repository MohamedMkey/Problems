#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    double n; cin>>n;
    bool is_power=false;
    for (int i = 0; i<=60; i++)
    {
        if(pow(2, i)==n)
        {
            is_power=true;
            break;
        }
    }
    (is_power)?cout<<"YES":cout<<"NO";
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