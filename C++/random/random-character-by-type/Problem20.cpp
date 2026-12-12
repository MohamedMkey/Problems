#include <iostream>
#include <cstdlib>
using namespace std;
int RandomNumber(int From, int To)
{
    int randNum = rand() % (To - From + 1) + From;
    return randNum;
}
enum enCharType { SmallLetter = 1, CapitalLetter = 2, SpecialCharacter = 3, Digit= 4 };
char RandomChar(enCharType Type)
{
    if (Type == enCharType::CapitalLetter)
    {
        return ('A' + RandomNumber(0, 25));
    }
    else if (Type == enCharType::SmallLetter)
    {
        return ('a' + RandomNumber(0, 25));
    }
    else if (Type == enCharType::SpecialCharacter)
    {
        return ('!' + RandomNumber(0, 14));
    }
    else if (Type == enCharType::Digit)
    {
        return ('0' + RandomNumber(0, 10));
    }
}
int main()
{
    srand((unsigned)time(NULL));

    cout << RandomChar(enCharType::SmallLetter) << endl;
    cout << RandomChar(enCharType::CapitalLetter) << endl;
    cout << RandomChar(enCharType::SpecialCharacter) << endl;
    cout << RandomChar(enCharType::Digit) << endl;

    return 0;
}