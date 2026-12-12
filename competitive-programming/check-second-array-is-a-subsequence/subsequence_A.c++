#include <iostream>
using namespace std;
int main() 
{
    int n, m,count=0, idx=-1;
    cin>>n>>m;
    int a[n], b[m];
    for (int i = 0; i < n; i++)
    {
        cin>>a[i];
    }
    for (int i = 0; i < m; i++)
    {
        cin>>b[i];
    }
    for (int i = 0; i < m; i++)
    {
        for (int j = idx; j < n; j++)
        {
            if (b[i]==a[j])
            {
                count++;
                idx=j+1;
                break;
            }
        }
    }
    (count==m)?cout<<"YES":cout<<"NO";
    return 0;
}