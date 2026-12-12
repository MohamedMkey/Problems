#include <iostream>
using namespace std;
enum enNumbertype { Odd = 1, Even = 1 };
int ReadNumber()
{
    int Num;
    cout << "Please enter a number? " << endl;
    cin >> Num;
    return Num;
}
enNumbertype check_NumberType(int Num)
{
    if (Num % 2 ==0)
    {
        return enNumbertype::Even;
    }
    else
    {
        return enNumbertype::Odd;
    }
}
void PrintNumberType(enNumbertype NumberType)
{
    if (NumberType == enNumbertype::Even)
    {
        cout << "\nNumber is Even. \n";
    }
    else
    {
        cout << "\nNumber is Odd. \n";
    }
}
int main()
{
    PrintNumberType(check_NumberType(ReadNumber()));
    return 0;
}