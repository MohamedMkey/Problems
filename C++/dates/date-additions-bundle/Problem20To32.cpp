#include <iostream>
using namespace std;
struct sDate
{
	short Year;
	short Month;
	short Day;
};

bool isLeapYear(short Year)
{
	return (Year % 4 == 0 && Year % 100 != 0) || (Year % 400 == 0);
}

short NumberOfDaysInAMonth(short Month, short Year)
{
	if (Month < 1 || Month>12)
		return 0;
	int days[12] = { 31,28,31,30,31,30,31,31,30,31,30,31 };
	return (Month == 2) ? (isLeapYear(Year) ? 29 : 28) :
		days[Month - 1];
}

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
	cout << "\nPlease enter a Year? ";
	cin >> Year;
	return Year;
}

sDate ReadFullDate()
{
	sDate Date;
	Date.Day = ReadDay();
	Date.Month = ReadMonth();
	Date.Year = ReadYear();
	return Date;
}

void AddOneDayToDate(sDate &Date1)
{
	if (Date1.Day == NumberOfDaysInAMonth(Date1.Month, Date1.Year))
	{
		if (Date1.Month == 12)
		{
			Date1.Day = 1;
			Date1.Month = 1;
			Date1.Year++;
		}
		else
		{
			Date1.Day = 1;
			Date1.Month++;
		}
	}
	else
	{
		Date1.Day++;
	}
}

void AddXDayToDate(sDate &Date, int DaysToAdd)
{
	for (int i = 0; i < DaysToAdd; i++)
	{
		AddOneDayToDate(Date);
	}
}

void AddOneWeekToDate(sDate& Date1)
{
	for (short i = 1; i <= 7; i++)
	{
		AddOneDayToDate(Date1);
	}
}

void AddXWeekToDate(sDate& Date, int WeeksToAdd)
{
	for (int i = 0; i < WeeksToAdd; i++)
	{
		AddOneWeekToDate(Date);
	}
}

void AddOneMonthToDate(sDate& Date1)
{
	if (Date1.Month==12)
	{
		Date1.Month = 1;
		Date1.Year++;
	}
	else
	{
		Date1.Month++;
	}
	if (Date1.Day>NumberOfDaysInAMonth(Date1.Month, Date1.Year))
	{
		Date1.Day = NumberOfDaysInAMonth(Date1.Month, Date1.Year);
	}
}

void AddXMonthToDate(sDate& Date, int MonthToAdd)
{
	for (int i = 0; i < MonthToAdd; i++)
	{
		AddOneMonthToDate(Date);
	}
}

void AddOneYearToDate(sDate& Date1)
{
	Date1.Year++;
	if (Date1.Month==2)
	{
		if (Date1.Day==29 && !isLeapYear(Date1.Year))
		{
			Date1.Month++;
			Date1.Day = 1;
		}
	}
}

void AddXYearToDate(sDate& Date, int YearToAdd)
{
	for (int i = 0; i < YearToAdd; i++)
	{
		AddOneYearToDate(Date);
	}
}

void AddXYearToDateFaster(sDate& Date1, int YearToAdd)
{
	Date1.Year += YearToAdd;
	if (Date1.Month == 2)
	{
		if (Date1.Day == 29 && !isLeapYear(Date1.Year))
		{
			Date1.Month++;
			Date1.Day = 1;
		}
	}
}

void AddOneDecadeToDate(sDate& Date)
{
	for (int i = 0; i < 10; i++)
	{
		AddOneYearToDate(Date);
	}
}

void AddXDecadeToDate(sDate& Date, int DecadeToAdd)
{
	for (int i = 0; i < DecadeToAdd; i++)
	{
		AddOneDecadeToDate(Date);
	}
}

void AddXDecadeToDateFaster(sDate& Date1, int DecadeToAdd)
{
	Date1.Year += DecadeToAdd*10;
	if (Date1.Month == 2)
	{
		if (Date1.Day == 29 && !isLeapYear(Date1.Year))
		{
			Date1.Month++;
			Date1.Day = 1;
		}
	}
}

void AddOneCenturyToDate(sDate& Date)
{
	AddXDecadeToDateFaster(Date, 10);
}

void AddOneMillenniumToDate(sDate& Date)
{
	for (short i = 0; i < 10; i++)
	{
		AddOneCenturyToDate(Date);
	}
}

int main()
{
	sDate Date = ReadFullDate();
	cout << "\nDate After:\n";
	AddOneDayToDate(Date);
	cout << "01-Adding one day is: " << Date.Day << "/" << Date.Month << "/" << Date.Year << endl;

	AddXDayToDate(Date, 10);
	cout << "02-Adding 10 day is: " << Date.Day << "/" << Date.Month << "/" << Date.Year << endl;

	AddOneWeekToDate(Date);
	cout << "03-Adding one week is: " << Date.Day << "/" << Date.Month << "/" << Date.Year << endl;

	AddXWeekToDate(Date, 10);
	cout << "04-Adding 10 weeks is: " << Date.Day << "/" << Date.Month << "/" << Date.Year << endl;

	AddOneMonthToDate(Date);
	cout << "05-Adding one month is: " << Date.Day << "/" << Date.Month << "/" << Date.Year << endl;

	AddXMonthToDate(Date, 5);
	cout << "06-Adding 5 months is: " << Date.Day << "/" << Date.Month << "/" << Date.Year << endl;

	AddOneYearToDate(Date);
	cout << "07-Adding one year is: " << Date.Day << "/" << Date.Month << "/" << Date.Year << endl;

	AddXYearToDate(Date, 10);
	cout << "08-Adding 10 year is: " << Date.Day << "/" << Date.Month << "/" << Date.Year << endl;

	AddXYearToDateFaster(Date, 10);
	cout << "09-Adding 10 year (faster) is: " << Date.Day << "/" << Date.Month << "/" << Date.Year << endl;

	AddOneDecadeToDate(Date);
	cout << "10-Adding one decade is: " << Date.Day << "/" << Date.Month << "/" << Date.Year << endl;

	AddXDecadeToDate(Date, 10);
	cout << "11-Adding 10 decades is: " << Date.Day << "/" << Date.Month << "/" << Date.Year << endl;

	AddXDecadeToDateFaster(Date, 10);
	cout << "12-Adding 10 decades (faster) is: " << Date.Day << "/" << Date.Month << "/" << Date.Year << endl;

	AddOneCenturyToDate(Date);
	cout << "13-Adding one century is: " << Date.Day << "/" << Date.Month << "/" << Date.Year << endl;

	AddOneMillenniumToDate(Date);
	cout << "14-Adding one Millen is: " << Date.Day << "/" << Date.Month << "/" << Date.Year << endl;

	return 0;
}