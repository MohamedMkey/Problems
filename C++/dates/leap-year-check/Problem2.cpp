#include <iostream>
#include <iomanip>
#include<fstream>
#include <string>
#include <vector>
#include "Inputs.h"
#include "Operations.h"
#include "Outputs.h"
using namespace std;
enum enLeapOrNot{Leap = 1, NotLeap = 2};
enLeapOrNot IsLeapYear(int Year)
{
	return (Year % 400 == 0 || ((Year % 4 == 0) && (Year % 100 != 0))) ? enLeapOrNot::Leap : enLeapOrNot::NotLeap;
}
int main()
{
	int Year = in::ReadPositiveNumber("Enter Year ? ");
	if (IsLeapYear(Year) == enLeapOrNot::Leap)
	{
		cout << Year << " is Leap a Year.\n";
	}
	else
	{
		cout << Year << " is Not a Leap Year.\n";
	}
	return 0;
}