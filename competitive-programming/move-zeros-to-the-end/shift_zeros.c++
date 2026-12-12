#include <iostream>
#include <iomanip>
#include <algorithm>
using namespace std;
void shift(int n)
{
    int arr[10010]={0}, zero_count=0;
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
        if (arr[i]==0)
        {
            zero_count++;
        }
        
    }
    for (size_t i = 0; i < n; i++)
    {
        for (size_t k = 0; k < zero_count; k++)
        {
            if (arr[i]==0)
            {
                for (size_t j = i; j < n; j++)
                {
                    arr[j]=arr[j+1];
                }
                
            }
        }
    }
    for (int i = 0; i < n; i++)
    {
        cout<<arr[i]<<" ";
    }
}
int main() 
{
    int n;cin>>n;
    shift(n);
    return 0;
}