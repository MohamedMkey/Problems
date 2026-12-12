#include <iostream>
using namespace std;
int sum (int x, int y)
{
    int sum = x+y;
    return sum; 
}
int main() 
{
    int x, y; cin>>x>>y;
    cout<<sum(x, y)<<endl;
    return 0;
}