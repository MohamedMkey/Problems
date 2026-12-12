#include <iostream>
#include <string>
#include "Inputs.h"
#include "Operations.h"
#include "Outputs.h"
using namespace std;
void PrintEachWordInString(string s1)
{
	string delim = " ";
	short pos = 0;
	string Word;
	cout << "\nYour string wrords are: \n\n";
	while ((pos = s1.find(delim))  != std::string::npos)
	{
		Word = s1.substr(0, pos);
		if (Word != "")
		{
			cout << Word << endl;
		}
		s1.erase(0, pos + delim.length());
	}
	if (s1 != "")
	{
		cout << s1 << endl;
	}
}
int main()
{
	PrintEachWordInString(in::ReadString());
}