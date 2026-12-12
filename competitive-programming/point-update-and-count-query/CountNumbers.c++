#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    int n; cin>>n;
    vector<int> v (n+1);
    int q;cin>>q;
    while (q--)
    {
        int z, x; cin>>z>>x;
        if (z==1)
        {
            v[x]++;
        }
        else
        {
            cout<<v[x]<<endl;
        }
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