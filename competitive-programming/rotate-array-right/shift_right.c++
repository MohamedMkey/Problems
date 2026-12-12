#include <iostream>
#include <iomanip>
#include <algorithm>
using namespace std;
void shift(int n, int x)
{
    int arr[10010];
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
    }
    for (int j = 0; j < x; j++)
    {
        for (int i = 0; i < n; i++)
        {
            arr[n-i]=arr[n-1-i];
        }
        swap(arr[0], arr[n]);
    }
    for (int i = 0; i < n; i++)
    {
        cout<<arr[i]<<" ";
    }
    
}
int main() 
{
    int n,x;cin>>n>>x;
    shift(n, x);
    return 0;
}