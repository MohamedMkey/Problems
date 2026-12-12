#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    char arr[20][20];
    int r, c; cin>>r>>c;
    bool arr1[20][20] = {0};
    int cake =0;
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            cin>>arr[i][j];
        }
        
    }
    for (int i = 0; i < r; i++)
    {
        bool safe = 1;
        for (int j = 0; j < c; j++)
        {
            if (arr[i][j]=='S')
            {
                safe= 0;
            }
        }
        if (safe)
        {
            for (int j = 0; j < c; j++)
            {
                arr1[i][j]=1;
            }
        }
        
        
    }
    for (int i = 0; i < c; i++)
    {
        bool safe = 1;
        for (int j = 0; j < r; j++)
        {
            if (arr[j][i]=='S')
            {
                safe= 0;
            }
            
        }
        if (safe)
        {
            for (int j = 0; j < r; j++)
            {
                arr1[j][i]= 1; 
            }
        }
        
    }
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            if(arr1[i][j]==1)
            {
                cake++;
            }
        }
        
    }
    cout<<cake;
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