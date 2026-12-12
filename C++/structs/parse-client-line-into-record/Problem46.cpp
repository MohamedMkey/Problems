// Problem46.cpp : T#include <iostream>
#include <string>
#include <vector>
#include "Inputs.h"
#include "Operations.h"
#include "Outputs.h"
using namespace std;
struct stClientData
{
	string AccountNumber;
	string PinCode;
	string Name;
	string Phone;
	double AccountBalance;
};
vector <string> SplitString(string s1, string delim = " ")
{
	short pos = 0;
	string Word;
	vector <string> Words;
	while ((pos = s1.find(delim)) != std::string::npos)
	{
		Word = s1.substr(0, pos);
		if (Word != "")
		{
			Words.push_back(Word);
		}
		s1.erase(0, pos + delim.length());
	}
	if (s1 != "")
	{
		Words.push_back(s1);
	}
	return Words;
}
stClientData ConvertLinetoRecord(string Line, string Seperator = "#//#")
{
	stClientData Client;
	vector<string> vClientData;
	vClientData = SplitString(Line, Seperator);
	Client.AccountNumber = vClientData[0];
	Client.PinCode = vClientData[1];
	Client.Name = vClientData[2];
	Client.Phone = vClientData[3];
	Client.AccountBalance = stod(vClientData[4]);
	return Client;
}
void PrintClientRecord(stClientData Client)
{
	cout << "\n\nThe following is the extracted client record:\n";
	cout << "\nAccout Number  : " << Client.AccountNumber;
	cout << "\nPin Code       : " << Client.PinCode;
	cout << "\nName           : " << Client.Name;
	cout << "\nPhone          : " << Client.Phone;
	cout << "\nAccount Balance: " << Client.AccountBalance;
}
int main()
{
	string stLine = "A150#//#1234#//#Mohammed Abu-Hadhoud#//#079999#//#5270.000000";
	cout << "\nLine Record is:\n";
	cout << stLine;
	stClientData Client = ConvertLinetoRecord(stLine);
	PrintClientRecord(Client);
	return 0;
}