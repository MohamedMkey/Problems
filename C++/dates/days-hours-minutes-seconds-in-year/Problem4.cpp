#include <iostream>
#include <iomanip>
#include<fstream>
#include <string>
#include <vector>
#include "Inputs.h"
#include "Operations.h"
#include "Outputs.h"
using namespace std;
enum enLeapOrNot { Leap = 1, NotLeap = 2 };
enLeapOrNot IsLeapYear(int Year)
{
	return (Year % 400 == 0 || ((Year % 4 == 0) && (Year % 100 != 0))) ? enLeapOrNot::Leap : enLeapOrNot::NotLeap;
}
int DaysInYear(enLeapOrNot IsLeap)
{
	return (IsLeap == enLeapOrNot::Leap) ? 366 : 365;
}
int HoursInYear(int Days)
{
	return Days * 24;
}
int MinInYear(int Days)
{
	return Days * 24 * 60;
}
int SecInYear(int Days)
{
	return Days * 24 * 60 * 60;
}
int main()
{
	int Year = in::ReadPositiveNumber("Enter Year ? ");
	int Days = DaysInYear(IsLeapYear(Year));
	cout << setw(17) << left << "Number of Days"  << " in Year [" << Year << "] is " << Days << endl;
	cout << setw(17) << left << "Number of Hours" << " in Year [" << Year << "] is " << HoursInYear(Days) << endl;
	cout << setw(17) << left << "Number of Minutes" << " in Year [" << Year << "] is " << MinInYear(Days) << endl;
	cout << setw(17) << left << "Number of Seconds" << " in Year [" << Year << "] is " << SecInYear(Days) << endl;
	return 0;
}