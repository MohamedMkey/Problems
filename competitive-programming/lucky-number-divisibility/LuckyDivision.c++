#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    int n; cin>>n;
    int c = n;
    bool islucky = 1;
    while (c != 0)
    {
        int lnum = c % 10;
        if (lnum != 7 && lnum != 4 )
        {
            islucky = 0;
        }
        c /= 10;
    }
            if (islucky==1)
            {
                cout<<"YES";
            }
            else
            {
                int islucky1;
                for (int i = 1; i <= n; i++)
                {
                    int c = i;
                    islucky1 = i;
                    while (c != 0)
                    {
                        int lnum = c % 10;
                        if (lnum != 7 && lnum != 4 )
                        {
                            islucky1 =7 ;
                        }
                        c /= 10;
                    }
                    if (n%islucky1==0)
                    {
                        cout<<"YES";
                        return;
                    }
                }
                
                    cout<<"NO";
                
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