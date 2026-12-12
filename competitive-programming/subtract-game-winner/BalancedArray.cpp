#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    int n; cin>>n;
    int turn = 0;
    while (n>=1)
    {
        turn++;
        if (turn%2==1)
        {
            for (int i = 0; i <= n; i++)
            {
                if ((n-i)%2==0)
                {
                    int x = n-i;
                    n-=(x);
                }
                
            }
            
        }
        else
        {
            for (int i = 0; i <= n; i++)
            {
                if ((n-i)%2==1)
                {
                    int x = n-i;
                    n-=(x);
                }
            }
        }
    }
    if (turn%2==0)
    {
        cout<<"Ehab";
    }
    else
    {
        cout<<"Mahmoud";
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