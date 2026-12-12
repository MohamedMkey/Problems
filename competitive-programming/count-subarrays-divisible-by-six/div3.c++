#include <iostream>
#include <vector>
using namespace std;
int main() 
{
    int t; cin>>t;
    while (t--)
    {
        int x; cin>>x;
        int a[x],f=0,p=1;
        int small=1e9;
        for (size_t i = 0; i < x; i++)
        {
            cin>>a[i];
        }
        for (size_t i = 0; i < x; i++)
        {
            for (size_t j = x-1; j >= i; j--)
            {
                for (size_t k = i; k <= j; k++)
                {
                    p*=a[i]
                }
                if (p%6==0)
                {
                    f++;
                }
                
                
            }
            
        }
        
        for (size_t i = 0; i < x; i++)
        {
            cout<<b[i]<<" ";
        }
        cout<<endl;
    }
    
    return 0;
}