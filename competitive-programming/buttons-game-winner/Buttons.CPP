#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll a, b, c; cin>>a>>b>>c;
    int turn = 0;
        if (c % 2 == 1)
        {
            a++;
        }
    if (a>b)
    {
        cout<<"First\n";
    }
    else if(b>a)
    {
        cout<<"Second\n";
    }
    else
    {
        cout<<"Second\n";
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