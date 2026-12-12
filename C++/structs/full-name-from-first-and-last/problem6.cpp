#include <iostream>
using namespace std;
struct stInfo
{
    string FirstName;
    string LastName;
};
stInfo ReadInfo()
{
    stInfo Info;
    cout << "\nPlease enter your first name: ";
    cin >> Info.FirstName;
    cout << "\nPlease enter your last name: ";
    cin >> Info.LastName;
    return Info;
}
string GetFullName(stInfo Info)
{
    string FullName = "";
    FullName = Info.FirstName +" " + Info.LastName;
    return FullName;
}
void PrintFullName(string FullName)
{
    cout << "\nYour full name is: " << FullName << endl;
}
int main()
{
    PrintFullName(GetFullName(ReadInfo()));
}