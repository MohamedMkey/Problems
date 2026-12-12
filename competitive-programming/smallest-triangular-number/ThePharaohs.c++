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
#include <iomanip>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll n;cin >> n;
    ll l = 1, r = 2e9, ans= 0;
    while(l<=r)
    {
        ll mid = (l+r)/2;
        if(((mid)*(mid+1))/2 >= n)
        {
            r = mid-1;
            ans = mid;
        }
        else
        {
            l = mid+1;
        }
    }
    cout << ans << endl;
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