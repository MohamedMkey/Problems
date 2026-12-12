#include <iostream>
using namespace std;
int main() 
{
    int n, m;
    cin>>n>>m;
    int arr[n];
    int freq_arr[m]={0};
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
        freq_arr[arr[i]-1]++;
    }
    for (int i = 0; i < m; i++)
    {
        cout<<freq_arr[i]<<endl;
    }
    return 0;
}