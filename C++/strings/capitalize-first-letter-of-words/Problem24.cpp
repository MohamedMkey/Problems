#include <iostream>
#include <string>
#include "Inputs.h"
#include "Operations.h"
#include "Outputs.h"
using namespace std;
void PrintStringFirstUppercaseLetters(string s)
{
	cout << "\nString after conversion: \n";
	for (int i = 0; i < s.size(); i++)
	{
		if (((i == 0 && s[i] != ' ') || s[i - 1] == ' ') && (s[i] >= 'a' && s[i] <= 'z'))
		{
			s[i] -= 32;
		}
	}
	cout << s << endl;
}
int main()
{
	PrintStringFirstUppercaseLetters(in::ReadString());
}