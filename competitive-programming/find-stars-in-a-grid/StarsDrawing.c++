#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll m, n; cin>>n>>m;
    char arr[n][m];
    vector <vector<bool>> arr1(n, vector<bool>(m, 0));
    for (ll i = 0; i < n; i++)
    {
        for (ll j = 0; j < m; j++)
        {
            cin>>arr[i][j];
        }
    }
    vector<pair<pair<ll,ll>,ll>> v;
    ll count = 0;
    for (ll i = 0; i < n; i++)
    {
        for (ll j = 0; j < m; j++)
        {
            if(arr[i][j]=='*')
            {
                ll k = 1;
                while (i+k<n && i-k>=0 && j+k<m && j-k>=0)
                {
                    
                    if (arr[i][(j)+k]=='*' && arr[i][(j)-k]=='*' && arr[(i)+k][j]=='*' && arr[(i)-k][j]=='*')
                    {
                        k++;
                    }
                    else
                    {
                        break;
                    }
                }

                ll size = k-1;
                
                if (size>0)
                {
                    arr1[i][j]=1;
                    for (ll k = 0; k < size; k++)
                    {
                        arr1[(i)+1+k][j]=1 , arr1[(i)-1-k][j]=1;
                        arr1[i][(j)+1+k]=1 , arr1[i][(j)-1-k]=1;
                    }
                    v.push_back({{i+1, j+1}, size});
                }
                
            }
        }
    }
    
    for (ll i = 0; i < n; i++)
    {
        for (ll j = 0; j < m; j++)
        {
            if (arr[i][j]=='*'&&arr1[i][j]==0)
            {
                cout<<-1;
                return;
            }
            
        }
    }
    cout<<v.size()<<endl;
    for (auto& e:v)
    {
        cout<<e.first.first<<" "<<e.first.second<<" "<<e.second<<endl;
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