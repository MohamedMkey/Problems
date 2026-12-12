#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll n, m; cin>>n>>m;
    int count = 0;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= m; j++)
        {
            if (i%2==1)
            {
                cout<<"#";
            }
            else
            {
                if (j==1)
                {
                    count++;
                }
                
                if (count % 2 == 1 && j==m)
                {
                    cout<<"#";
                    continue;
                }
                else if (count % 2 == 0 && j==1) 
                {
                    cout<<"#";
                    continue;
                }
                
                cout<<".";
            }
            
        }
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