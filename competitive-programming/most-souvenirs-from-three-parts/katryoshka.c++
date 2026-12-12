#include <iostream>
using namespace std;
int main()
{
    long long n, m, k;
    cin >> n >> m >> k;
    if (n == 0 || k == 0)
    {
        cout << 0 << endl;
    }
    else
    {
        if (m == 0)
        {
            if (n / 2 >= k)
            {
                cout << k << endl;
            }
            else
            {
                cout << (n / 2) << endl;
            }
        }
        else
        {
            if (n >= m && m >= k||m >= n && n >= k)
            {
                cout << k << endl;
            }
            else if (k > m && m > n||m > k && k > n)
            {
                cout << n << endl;
            }
            else if (k > n && n > m||n > k && k > m)
            {
                k -= m;
                n -= m;
                if (n / 2 > k)
                {
                    cout << k + m << endl;
                }
                else
                {
                    cout << (n / 2) + m << endl;
                }
            }
        }
    }
    return 0;
}