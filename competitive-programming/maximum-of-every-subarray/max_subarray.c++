#include <iostream>
using namespace std;
int main() 
{
    int t,n;
    cin>>t;
    for (int i = 0; i < t; i++)
    {
        cin>>n;
        int arr[n];
        for (int j = 0; j < n; j++)
        {
            cin>>arr[j];
        }
        for (int k = 0; k < n; k++)
        {
            for (int l = k; l < n; l++)
            {
                int big=-1e5;
                for(int m=k;m<=l;m++)
                {
                    if(arr[m]>big)
                    {
                        big=arr[m];
                    }
                }
                cout<<big<<" ";
            }
        }
        cout<<endl;
    }
    return 0;
}