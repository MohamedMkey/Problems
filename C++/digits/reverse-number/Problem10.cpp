#include <iostream>   
#include <string>          
using namespace std;
int ReadPositiveNumber(string Message)
{
    int Number = 0;
    do
    {
        cout << Message << endl;
        cin >> Number;
    } while (Number <= 0);

    return Number;
}
int ReverseNumber(int Number)
{
    int ReverseNum = 0;
    while (Number != 0)
    {
        ReverseNum *= 10;
        ReverseNum += Number % 10;
        Number /= 10;
    }
    return ReverseNum;
}
void PrintDigits(int Number)
{
    int Num = ReverseNumber(Number);
    while(Num != 0)
    {
        cout << Num % 10 << endl;
        Num /= 10;
    }
}
int main()
{
    PrintDigits(ReadPositiveNumber("Please enter a positive number?"));
    return 0;
}