#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    int r1, c1; cin>>r1>>c1;
    int arr1[r1][c1];
    for (int i = 0; i < r1; i++)
    {
        for (int j = 0; j < c1; j++)
        {
            cin>>arr1[i][j];
        }
        
    }
    
    int r2, c2; cin>>r2>>c2;
    int arr2[r2][c2];
    for (int i = 0; i < r2; i++)
    {
        for (int j = 0; j < c2; j++)
        {
            cin>>arr2[i][j];
        }
        
    }
    for (int i = 0; i < r1; i++)
    {
        ll x = c2;
        ll multi = 0;
        for (int k = 0; k < c2; k++)
            {
                for (int j = 0; j < c1; j++)
                {
                    multi += arr1[i][j]*arr2[j][k];
                }
                cout<<multi<<" ";
                multi = 0;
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