#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
map <string, ll> mm;
void code()
{
    int i; cin>>i;
    if (i==1)
    {
        string x; cin>>x;
        int y; cin>>y;
        mm[x] += y;
    }
    else if (i==2)
    {
        string x; cin>>x;
        cout<<mm[x]<<endl;
    }
    
}
int main() 
{
    fastcode
    ll t = 1;
    int n;
    cin>>n;
    cin >> t;
    while(n--)
    {
        string name; cin>>name;
        ll pound; cin>>pound;
        mm.insert({name, pound});
    }
    while (t--)
    {
    code();
    }
    return 0;
}