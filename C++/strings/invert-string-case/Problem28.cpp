#include <iostream>
#include <string>
#include "Inputs.h"
#include "Operations.h"
#include "Outputs.h"
using namespace std;
string InvertString(string s)
{
	for (int i = 0; i < s.size(); i++)
	{
		char Ch = s[i];
		s[i] = MYOp::InvertCharacter(Ch);
	}
	return s;
}
int main()
{
	string str = InvertString(in::ReadString());
	cout << "\nString after inverting case: \n" << str;
} 