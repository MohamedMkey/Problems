#include <iostream>
using namespace std;
int main() 
{
    int n,m,x;
    bool y = false;
    cin >>n>>m;
    int arr [500][500];
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cin>>arr[i][j];
        }
    }
    cin>>x;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            if(arr[i] [j] == x)
            {
                y=true;
                break;
            }
        }
    }
    (y==false)?cout<<"will take number":cout<<"will not take number";
    return 0;
}