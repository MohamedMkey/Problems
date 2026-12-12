#include <iostream>
using namespace std;
int main()
{
    long long n, k, a;
    cin >> n >> k >> a;
    if (((n * k) / a) == ((double(n) * double(k)) / double(a)))
        if (((n * k) / a) == int((n * k) / a))
        {
            cout << "int" << endl;
        }
        else
        {
            cout << "long long" << endl;
        }
    else
    {
        cout << "double" << endl;
    }
    return 0;
}