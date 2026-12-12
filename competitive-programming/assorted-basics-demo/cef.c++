#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    int n,even=0,odd=0,fact=1;
    cin>>n;
    for (int i = 1; i <= n; i++)
    {
        fact*=i;
        cout<<i<<endl;
        (i%2==0)?even++:odd++;
    }
    cout<<"fact: "<<fact<<endl;
    cout<<"even: "<<even<<" "<<"odd: "<<odd<<endl;
    long long num,L,S;
    L=1
    S=LLONG_MAX;
    for (int j = 0; j <= 9; j++)
    {
        cin>>num;
        
        if(num>L)
        {
            L=num;
        }
        if(num<S)
        {
            S=num;
        }
    }
    cout<<"L: "<<L<<"S: "<<S<<endl;
    
    
    int x = 3, y = 5;
    cin >> x >> y;
    int sum = x + y;
    int sub = x - y;
    long long mult = x * y;
    cout << "sum: " << sum << endl;
    cout << "sub: " << sub << endl;
    cout << "mul: " << mult << endl;
    string s;
    cin >> s;
    cout << "Hello, " << s << endl;
    long long z, c;
    cin >> x >> y >> z;
    c = pow(x, 2) + (y * z);
    cout<< c << endl ;
    return 0;
}