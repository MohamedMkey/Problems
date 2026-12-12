#include <iostream>
using namespace std;
int main()
{
    double a, b;
    cin >> a >> b;
    if (a + 1 == b || b + 1 == a || a == b)
    {
        cout << "YES" << endl;
    }
    else
    {
        cout << "NO" << endl;
    }
    return 0;
}