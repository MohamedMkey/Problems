#include <iostream>
using namespace std;
void swap1 (int x, int y)
{
    int temp = x;
    x=y;
    y=temp;
    cout<<x <<" "<< y<<endl;
}
int main() 
{
    int x, y; cin>>x>>y;
    swap1(x, y);
    return 0;
}