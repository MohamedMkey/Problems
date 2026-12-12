#include <iostream>
#include <iomanip>
#include<fstream>
#include <string>
#include <vector>
#include "Inputs.h"
#include "Operations.h"
#include "Outputs.h"
using namespace std;
short DayIdx(short y, short m, short d)
{
	short a = (14 - m) / 12;
	y -= a;
	m += (12 * a) - 2;
	d = ( d + y + (y / 4) - (y / 100) + (y / 400) + ((31 * m) / 12)) % 7;
	return d;
}
void PrintDayCard(short y, short m, short d)
{
	short DayIdx1 = DayIdx(y, m, d);
	string Days[] = { "Sun", "Mon", "Tue", "Wed", "Thu", "Fri", "Sat" };
	cout << setw(10) << left << "Date : " << d << "/" << m << "/" << y << endl;
	cout << setw(10) << left << "Day Order : " << DayIdx1+1 << endl;
	cout << setw(10) << left << "Date Name : " <<Days[DayIdx1]<< endl;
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
short ReadDay()
{
	short Day;
	cout << "\nPlease enter a Day? ";
	cin >> Day;
	return Day;
}
int main()
{
	short Year = ReadYear();
	short Month = ReadMonth();
	short Day = ReadDay();
	PrintDayCard(Year, Month, Day);
	return 0;
}