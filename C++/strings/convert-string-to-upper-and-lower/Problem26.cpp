#include <iostream>
#include <string>
#include "Inputs.h"
#include "Operations.h"
#include "Outputs.h"
using namespace std;
void PrintStringFirstUppercaseLetters(string s)
{
	cout << "\nString after conversion to uppercase: \n";
	for (int i = 0; i < s.size(); i++)
	{
		s[i] = toupper(s[i]);
	}
	cout << s << endl;
}
void PrintStringFirstLowercaseLetters(string s)
{
	cout << "\nString after conversion to lowercase: \n";
	for (int i = 0; i < s.size(); i++)
	{
		s[i] = tolower(s[i]);
	}
	cout << s << endl;
}
int main()
{
	string s1  = in::ReadString();
	PrintStringFirstLowercaseLetters(s1);

	PrintStringFirstUppercaseLetters(s1);
}