#include <iostream>
using namespace std;
int main() 
{
    int n=1, m=1, sum=0;
    while(n>0&&m>0)
    {
        cin >> n;
        cin >> m;
        if (n<=0||m<=0)
        {
            break;
        }
        else
        {
            if (n<=m)
            {
                for (int i = n; i <= m; i++)
                {
                    cout<<i<<" ";
                    sum+=i;
                }
                cout<<"sum ="<<sum<<endl;
                sum=0;
            }
            else
            {
                for (int i = m; i <= n; i++)
                {
                    cout<<i<<" ";
                    sum+=i;
                }
                cout<<"sum ="<<sum<<endl;
                sum=0;
            }
            
        }
    }
    return 0;
}