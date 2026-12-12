#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll n, m; cin>>n>>m;

        ll moves = 0;
        moves+=(n+1)/2;
        while (moves%m!=0)
        {
            moves++;
        }
        if (moves>n)
        {
            cout<<-1;
            return;
        }
        
        cout<<moves;

    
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