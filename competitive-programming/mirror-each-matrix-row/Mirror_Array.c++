#include <iostream>
using namespace std;
int main() 
{
    int n, m;
    cin>>n>>m;
    long long arr[n][m],r_arr[n][m]={0};
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cin>>arr[i][j];
        }
    }
    // for (int i = 0; i < n; i++)
    // {
        //     for (int j = 0; j < m; j++)
        //     {
            //         r_arr[i][j]=arr[i][m-1-j];
            //         cout<<r_arr[i][j]<<" ";
            //     }
            //     cout<<endl;
            // }
            for (int i = 0; i < n; i++)
            {
                for (int j = 0; j < m/2; j++)
                {
                    swap(arr[i][j], arr[i][m-j-1]);
                }
            }
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < m; j++)
            {
                cout << arr[i][j]<<" ";
            }
            cout<<endl;
        }
    return 0;
}