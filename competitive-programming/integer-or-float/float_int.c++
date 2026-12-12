#include <iostream>
using namespace std;
int main()
{
    double N;
    cin >> N;
    if (N == int(N))
    {
        cout << "int " << N << endl;
    }
    else if (N != int(N))
    {
        double decimal_part = N - int(N);
        int integer_part = int(N);
        cout << "float " << integer_part << " " << decimal_part << endl;
    }
    system("pause");
    return 0;
}