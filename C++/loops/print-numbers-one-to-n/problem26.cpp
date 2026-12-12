#include <iostream>
using namespace std;
int ReadNumber()
{
    int N;
    cout << "Please enter the number: ";
    cin >> N;
    return N;
}
void PrintFrom1ToN(int N)
{
    for (int i = 1; i <= N; i++)
    {
        cout << i << endl;
    }
}
int main()
{
    int N = ReadNumber();
    PrintFrom1ToN(N);
}