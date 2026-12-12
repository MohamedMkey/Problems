#include <iostream>
#include <iomanip>
#include<fstream>
#include <string>
#include <vector>
#include "Inputs.h"
#include "Operations.h"
#include "Outputs.h"
using namespace std;
short ReadDay()
{
	short Day;
	cout << "\nPlease enter a Day? ";
	cin >> Day;
	return Day;
}
short ReadMonth()
{
	short Month;
	cout << "\nPlease enter a Month? ";
	cin >> Month;
	return Month;
}
short ReadYear()
{
	short Year;
	cout << "\nPlease enter a year? ";
	cin >> Year;
	return Year;
}
bool isLeapYear(short Year)
{
	return (Year % 4 == 0 && Year % 100 != 0) || (Year % 400 == 0);
}
short NumberOfDaysInAMonth(short Month, short Year)
{
	if (Month < 1 || Month>12)
		return 0;

	short arrDays[12] = { 31,28,31,30,31,30,31,31,30,31,30,31 };
	return (Month == 2) ? (isLeapYear(Year) ? 29 : 28) : arrDays[Month - 1];
}
short DaysFromTheBeginingOfTheYear(short Day, short Month, short Year)
{
	short Days = Day;
	for (short i = 1; i < Month; i++)
	{
		Days += NumberOfDaysInAMonth(i, Year);
	}
	return Days;
}
int main()
{
	short Day = ReadDay();
	short Month = ReadMonth();
	short Year = ReadYear();
	cout << "Days From The Begining Of The Year is " << DaysFromTheBeginingOfTheYear(Day, Month, Year) << endl;
	return 0;
}