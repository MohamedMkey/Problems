#include <iostream>
using namespace std;
int main()
{
    long long N, M, sum = 0;
    cin >> N >> M;
    long long num1 = N % 10, num2 = M % 10;
    sum = num1 + num2;
    cout << sum << endl;
    system("pause");
    return 0;
}