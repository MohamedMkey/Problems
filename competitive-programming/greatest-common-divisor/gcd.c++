#include <iostream>
using namespace std;
int main()
{
    int A, B, greater = 0;
    cin >> A >> B;
    if (A > B)
    {
        for (int i = 1; i <= A; i++)
        {
            if (A % i == 0 && B % i == 0)
            {
                if (i > greater)
                {
                    greater = i;
                }
            }
        }
    }
    else
    {
        for (int i = 1; i <= B; i++)
        {
            if (B % i == 0 && A % i == 0)
            {
                if (i > greater)
                {
                    greater = i;
                }
            }
        }
    }
    cout << greater << endl;
    return 0;
}