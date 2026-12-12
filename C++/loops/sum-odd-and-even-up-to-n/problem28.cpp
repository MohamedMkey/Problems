#include <iostream>
using namespace std;
int ReadNumber()
{
    int N;
    cout << "Please enter the number: ";
    cin >> N;
    return N;
}
int SumOddNumbers(int N)
{
    int odd_sum = 0;
    for (int i = 1; i <= N; i++)
    {
        if (i % 2 != 0)
        {
            odd_sum += i;
        }
    }
    return odd_sum;
}
int SumEvenNumbers(int N)
{
    int even_sum = 0;
    for (int i = 1; i <= N; i++)
    {
        if (i % 2 == 0)
        {
            even_sum += i;
        }
    }
    return even_sum;
}
void PrintResults(int odd, int even)
{
    cout << "sum of odd numbers is " << odd << endl;
    cout << "\nsum of even numbers is " << odd << endl;
}
int main()
{
    int N = ReadNumber();
    PrintResults(SumOddNumbers(N),SumEvenNumbers(N));
}