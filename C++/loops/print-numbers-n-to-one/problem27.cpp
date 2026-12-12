#include <iostream>
using namespace std;
int ReadNumber()
{
    int N;
    cout << "Please enter the number: ";
    cin >> N;
    return N;
}
void PrintFromNTo1(int N)
{
    for (int i = N; i >= 1; i--)
    {
        cout << i << endl;
    }
}
int main()
{
    int N = ReadNumber();
    PrintFromNTo1(N);
}