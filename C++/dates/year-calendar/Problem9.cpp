#include <iostream>
#include <iomanip>
#include<fstream>
#include <string>
#include <vector>
#include "Inputs.h"
#include "Operations.h"
#include "Outputs.h"
using namespace std;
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
string TextMonth(short Month)
{
	string arr[] = { "", "Jan", "Feb" , "Mar", "Apr" , "May", "Jun" , "Jul", "Aug", "Sep", "Oct" , "Nov", "Dec" };
	return arr[Month];
}
short DayIdx(short y, short m)
{
	short d = 1;
	short a = (14 - m) / 12;
	y -= a;
	m += (12 * a) - 2;
	d = (d + y + (y / 4) - (y / 100) + (y / 400) + ((31 * m) / 12)) % 7;
	return d;
}

void PrintMonthCalender(short Year, short Month)
{
	short Day = DayIdx(Year, Month);
	short DaysInMonth = NumberOfDaysInAMonth(Month, Year);
	cout << "\n_____________________" << TextMonth(Month) << "__________________________\n";
	cout << "Sun  " << "Mon  " << "Tue  " << "Wed  " << "Thu  " << "Fri  " << "Sat" << endl;
	for (short i = 0; i < Day; i++)
	{
		cout << "     ";
	}
	for (short i = 1; i <= DaysInMonth; i++)
	{
		cout << setw(3) << i << "  ";
		Day++;
		if (Day == 7)
		{
			Day = 0;
			cout << endl;
		}
	}
	cout << "\n__________________________________________________\n";
}
void PrintYearCalender(short Year)
{
	cout << "\n----------------------------------------------------\n";
	cout << "\n            Calendar - "<< Year <<"\n";
	cout << "\n----------------------------------------------------\n";
	for (short i = 1; i <= 12; i++)
	{
		PrintMonthCalender(Year, i);
	}
}
int main()
{
	short Year = ReadYear();
	PrintYearCalender(Year);
	return 0;
}