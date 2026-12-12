#include <iostream>
using namespace std;
struct stInfo
{
    int Age;
    bool HasDrivingLicense;
};
stInfo ReadInfo()
{
    stInfo Info;
    cout << "\nPlease enter your age: ";
    cin >> Info.Age;
    cout << "\nDo you have driver license?\n";
    cin >> Info.HasDrivingLicense;
    return Info;
}
bool IsAccepted(stInfo Info)
{
    return (Info.Age > 21 && Info.HasDrivingLicense);
}
void PrintResult(stInfo Info)
{
    if (IsAccepted(Info))
    {
        cout << "\n Hired" << endl;
    }
    else
    {
        cout << "\n Rejected\n";
    }
}
int main()
{
    PrintResult(ReadInfo());
    return 0;
}