#include <iostream>
#include <algorithm>
using namespace std;
void swap2(int n, int x, int y)
{
    long long arr[505][505];
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin>>arr[i][j];
        }
    }
    for (int i = 0; i < n; i++)
    {
        swap(arr[x-1][i],arr[y-1][i]);
    }
    for (int i = 0; i < n; i++)
    {
        swap(arr[i][x-1],arr[i][y-1]);
    }
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
}
int main() 
{
    int n, x, y;cin>>n>>x>>y;
    swap2(n, x, y);
    return 0;
}