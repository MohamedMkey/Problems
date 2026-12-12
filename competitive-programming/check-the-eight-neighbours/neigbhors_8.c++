#include <iostream>
using namespace std;
int main() 
{
    int n, m,x,y;
    bool c=true;
    cin>>n>>m;
    char arr[n][m]={0};
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cin>>arr[i][j];
        }
    }
    cin>>x>>y;
    x--;y--;
        for (int i = x-1; i <= x+1; i++)
        {
            for (int j = y-1; j <= y+1; j++)
            {
                if (i==x&&j==y)
                {
                    continue;
                }
                if (i>=0&&j>=0&& arr[i][j]!='x')
                {
                    c=false;
                }
                
            }
        }
        (c==true)?cout<<"yes":cout<<"no";
    return 0;
}