#include <iostream>
#include <iomanip>
#include<fstream>
#include <string>
#include <vector>
#include "Inputs.h"
#include "Operations.h"
#include "Outputs.h"
using namespace std;
string NumberToText(int Number)
{
	if (Number == 0)
	{
		return "";
	}
	else if (Number>=1 && Number<=19)
	{
		string arr[] = { "","One","Two","Three","Four","Five","Six","Seven",
		"Eight","Nine","Ten","Eleven","Twelve","Thirteen","Fourteen",
		"Fifteen","Sixteen","Seventeen","Eighteen","Nineteen" };
		return arr[Number] + " ";
	}
	else if (Number >= 20 && Number <= 99)
	{
		string arr[] = { "","","Twenty","Thirty","Forty","Fifty","Sixty","Seventy","Eighty", "Ninety" };
		return arr[Number/10] + " " + NumberToText(Number % 10);
	}
	else if (Number >= 100 && Number <= 199)
	{
		return "one hundred " + NumberToText(Number % 100);
	}
	else if (Number >= 200 && Number <= 999)
	{
		return NumberToText(Number / 100) + " Hundreds " + NumberToText(Number % 100);
	}
	else if (Number >= 1000 && Number <= 1999)
	{
		return "one thousand " + NumberToText(Number % 1000);
	}
	else if (Number >= 2000 && Number <= 999999)
	{
		return NumberToText(Number / 1000) + " Thousands " + NumberToText(Number % 1000);
	}
	else if (Number >= 1000000 && Number <= 1999999)
	{
		return "One Million " + NumberToText(Number % 1000000);
	}
	else if (Number >= 2000000 && Number <= 999999999)
	{
		return NumberToText(Number / 1000000) + " Millions " + NumberToText(Number % 1000000);
	}
	else if (Number >= 1000000000 && Number <= 1999999999)
	{
		return "One Billion " + NumberToText(Number %1000000000);
	}
	else
	{
		return NumberToText(Number / 1000000000) + " Billions " + NumberToText(Number % 1000000000);
	}
}
int main()
{
	int Number = in::ReadPositiveNumber("Enter positive Number: ");
	cout << NumberToText(Number) << "\n";
    return 0;
}