#include <iostream>
using namespace std;
int main() 
{
    int t;
    cin>>t;
    while (t!=0)
    {
        int n;
        cin>>n;
        int arr[n+1], sub=0;
        for (int l = 0; l < n; l++)
        {
            cin>>arr[l];
        }
        // for (int i = 0; i < n; i++)
        // {
        //     for (int j = i; j < n; j++)
        //     {
        //         int x=0;
        //         for (int k = i; k <j; k++)
        //         {
        //             if (arr[k]<=arr[k+1])
        //             {
        //                 x++;
        //             }
        //         }
        //         if (x==j-i)
        //         {
        //             sub++;
        //             if (n==1)
        //             {
        //                 sub=n;
        //             }
        //         }
        //     }
        // }
//=================================================================================================
//=================================================================================================
//=================================================================================================
            for (int i = 0; i < n; i++) 
            {
                for (int j = i; j < n; j++) 
                {
                    if (i == j) 
                    {
                        sub++;
                    } 
                    else
                        {
                            if (arr[j] >= arr[j - 1]) 
                            {
                                sub++;
                            }
                            else 
                            {
                                break;
                            }
                        }
                }
            }
        cout<<sub<<endl;
        t--;
    }
    return 0;
}