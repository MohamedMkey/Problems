#include <iostream>
using namespace std;
int main() 
{
    int k, s, z=0, count=0;
    cin>>k>>s;
        for(int i=0;i<=k;i++)
        {
            for(int j = 0;j<=k;j++)
            {
                z=s-i-j;
                if(z>=0&&z<=k)
                {
                    count++;
                }
            }
        }
    cout<<count;
    return 0;
}