#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
struct stStudent
{
    string Name;
    ll sum = 0;
    ll a, b , c, d;
};
bool comp(stStudent&  st1, stStudent& st2)
{
    if (st1.sum!=st2.sum)
    {
        return st1.sum>st2.sum;
    }
    return st1.Name<st2.Name;
}
void code()
{
    ll n; cin>>n;
    vector<stStudent> v(n);
    for (ll i = 0; i < n; i++)
    {
        cin>>v[i].Name;
        cin>>v[i].a>>v[i].b>>v[i].c>>v[i].d;
        v[i].sum = v[i].a+v[i].b+v[i].c+v[i].d;
    }
    sort(v.begin(), v.end(), comp);
    for (ll i = 0; i < n; i++)
    {
        cout<<v[i].Name<<" ";
        cout<<v[i].sum<<" "<<v[i].a<<" "<<v[i].b<<" "<<v[i].c<<" "<<v[i].d;
        cout<<endl;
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