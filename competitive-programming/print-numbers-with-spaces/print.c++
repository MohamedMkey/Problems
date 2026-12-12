#include <iostream>
using namespace std;
void print(int n)
{
    for (size_t i = 1; i <= n; i++)
    {
        cout<<i;
        if (i!=n)
        {
            /* code */
            cout<<" ";
        }
        
    }
    
}
int main() 
{
    int n; cin>>n;
    print(n);
    return 0;
}