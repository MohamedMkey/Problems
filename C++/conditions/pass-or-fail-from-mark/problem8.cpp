#include <iostream>
#include <string>
using namespace std;
enum enPassFail {Pass = 1, Fail = 2 };

int ReadMark()
{
    int Mark;
    cout << "please enter your mark? " << endl;
    cin >> Mark;
    return Mark;
}
enPassFail CheckMark(int Mark)
{
    if (Mark >= 50)
        return enPassFail::Pass;
    else
        return enPassFail::Fail;
}
void printResults(int Mark)
{
    if (CheckMark(Mark)==enPassFail::Pass)
    {
        cout << "\n You Passed" << endl;
    }
    else
    {
        cout << "\n You Faild" << endl;
    }
}
int main()
{
    printResults(ReadMark());
    return 0;
}