#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <cmath>
#include <set>
#include <map>
#include <queue>
#include <stack>
#include <deque>
#include <utility>
#include <numeric>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll n; cin >> n;
    multiset <ll> s;
    for(ll i= 0; i<(n);i++)
    {
        int x; cin >> x;
            s.insert(x);
    }
    
    while(!s.empty())
    {
        ll e = *s.begin();
        ll c = s.count(e);
        if(c>1)
        {
            n -= c;
        }
        s.erase(e);
    }
    cout << n << endl;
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