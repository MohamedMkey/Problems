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

void DecreaseDateByOneDay(sDate& Date1)
{
	if (Date1.Day == 1)
	{
		if (Date1.Month == 1)
		{
			Date1.Month = 12;
			Date1.Day = 31;
			Date1.Year--;
		}
		else
		{
			Date1.Month--;
			Date1.Day = NumberOfDaysInAMonth(Date1.Month, Date1.Year);
		}
	}
	else
	{
		Date1.Day--;
	}
}

void DecreaseDateByXDay(sDate& Date, int DaysToDecrease)
{
	for (int i = 0; i < DaysToDecrease; i++)
	{
		DecreaseDateByOneDay(Date);
	}
}

void DecreaseDateByOneWeek(sDate& Date1)
{
	for (short i = 1; i <= 7; i++)
	{
		DecreaseDateByOneDay(Date1);
	}
}

void DecreaseDateByXWeek(sDate& Date, int WeeksToDecrease)
{
	for (int i = 0; i < WeeksToDecrease; i++)
	{
		DecreaseDateByOneWeek(Date);
	}
}

void DecreaseDateByOneMonth(sDate& Date1)
{
	if (Date1.Month == 1)
	{
		Date1.Month = 12;
		Date1.Year--;
		Date1.Day = NumberOfDaysInAMonth(Date1.Month, Date1.Year);
	}
	else
	{
		Date1.Month--;
		if (Date1.Day > NumberOfDaysInAMonth(Date1.Month, Date1.Year))
		{
			Date1.Day = NumberOfDaysInAMonth(Date1.Month, Date1.Year);
		}
	}
}

void DecreaseDateByXMonth(sDate& Date, int MonthToDecrease)
{
	for (int i = 0; i < MonthToDecrease; i++)
	{
		DecreaseDateByOneMonth(Date);
	}
}

void DecreaseDateByOneYear(sDate& Date1)
{
	Date1.Year--;
	if (Date1.Month == 2)
	{
		if (Date1.Day == 29 && !isLeapYear(Date1.Year))
		{
			Date1.Month++;
			Date1.Day = 1;
		}
	}
}

void DecreaseDateByXYear(sDate& Date, int YearToDecrease)
{
	for (int i = 0; i < YearToDecrease; i++)
	{
		DecreaseDateByOneYear(Date);
	}
}

void DecreaseDateByXYearFaster(sDate& Date1, int YearToDecrease)
{
	Date1.Year -= YearToDecrease;
	if (Date1.Month == 2)
	{
		if (Date1.Day == 29 && !isLeapYear(Date1.Year))
		{
			Date1.Month++;
			Date1.Day = 1;
		}
	}
}

void DecreaseDateByOneDecade(sDate& Date)
{
	for (int i = 0; i < 10; i++)
	{
		DecreaseDateByOneYear(Date);
	}
}

void DecreaseDateByXDecade(sDate& Date, int DecadeToDecrease)
{
	for (int i = 0; i < DecadeToDecrease; i++)
	{
		DecreaseDateByOneDecade(Date);
	}
}

void DecreaseDateByXDecadeFaster(sDate& Date1, int DecadeToDecrease)
{
	Date1.Year -= DecadeToDecrease * 10;
	if (Date1.Month == 2)
	{
		if (Date1.Day == 29 && !isLeapYear(Date1.Year))
		{
			Date1.Month++;
			Date1.Day = 1;
		}
	}
}

void DecreaseDateByOneCentury(sDate& Date)
{
	DecreaseDateByXDecadeFaster(Date, 10);
}

void DecreaseDateByOneMillennium(sDate& Date)
{
	for (short i = 0; i < 10; i++)
	{
		DecreaseDateByOneCentury(Date);
	}
}

int main()
{
	sDate Date = ReadFullDate();
	cout << "\nDate After:\n";
	DecreaseDateByOneDay(Date);
	cout << "01-Substracting one day is: " << Date.Day << "/" << Date.Month << "/" << Date.Year << endl;

	DecreaseDateByXDay(Date, 10);
	cout << "02-Substracting 10 day is: " << Date.Day << "/" << Date.Month << "/" << Date.Year << endl;

	DecreaseDateByOneWeek(Date);
	cout << "03-Substracting one week is: " << Date.Day << "/" << Date.Month << "/" << Date.Year << endl;

	DecreaseDateByXWeek(Date, 10);
	cout << "04-Substracting 10 weeks is: " << Date.Day << "/" << Date.Month << "/" << Date.Year << endl;

	DecreaseDateByOneMonth(Date);
	cout << "05-Substracting one month is: " << Date.Day << "/" << Date.Month << "/" << Date.Year << endl;

	DecreaseDateByXMonth(Date, 5);
	cout << "06-Substracting 5 months is: " << Date.Day << "/" << Date.Month << "/" << Date.Year << endl;

	DecreaseDateByOneYear(Date);
	cout << "07-Substracting one year is: " << Date.Day << "/" << Date.Month << "/" << Date.Year << endl;

	DecreaseDateByXYear(Date, 10);
	cout << "08-Substracting 10 year is: " << Date.Day << "/" << Date.Month << "/" << Date.Year << endl;

	DecreaseDateByXYearFaster(Date, 10);
	cout << "09-Substracting 10 year (faster) is: " << Date.Day << "/" << Date.Month << "/" << Date.Year << endl;

	DecreaseDateByOneDecade(Date);
	cout << "10-Substracting one decade is: " << Date.Day << "/" << Date.Month << "/" << Date.Year << endl;

	DecreaseDateByXDecade(Date, 10);
	cout << "11-Substracting 10 decades is: " << Date.Day << "/" << Date.Month << "/" << Date.Year << endl;

	DecreaseDateByXDecadeFaster(Date, 10);
	cout << "12-Substracting 10 decades (faster) is: " << Date.Day << "/" << Date.Month << "/" << Date.Year << endl;

	DecreaseDateByOneCentury(Date);
	cout << "13-Substracting one century is: " << Date.Day << "/" << Date.Month << "/" << Date.Year << endl;

	DecreaseDateByOneMillennium(Date);
	cout << "14-Substracting one Millen is: " << Date.Day << "/" << Date.Month << "/" << Date.Year << endl;

	return 0;
}