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
bool IsPalindrome(int Number)
{
    return Number == ReverseNumber(Number);
}
int main()
{
    if (IsPalindrome(ReadPositiveNumber("Please enter a positive number?")))
    {
        cout << "\nYes , it is a palindrome number.\n";
    }
    else
    {
        cout << "\nNo , it is NOT a palindrome number.\n";
    }
    return 0;
}