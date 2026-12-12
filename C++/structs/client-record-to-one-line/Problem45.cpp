#include <iostream>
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
	string AccountBalance;
};
stClientData ReadNewClient()
{
	stClientData Client;
	cout << "Enter Account Number? ";
	getline(cin, Client.AccountNumber);
	cout << "Enter PinCode? ";
	getline(cin, Client.PinCode);
	cout << "Enter Name? ";
	getline(cin, Client.Name);
	cout << "Enter Phone? ";
	getline(cin, Client.Phone);
	cout << "Enter AccountBalance? ";
	cin >> Client.AccountBalance;
	return Client;
}
string OneLineData(stClientData Data, string delim = "#//#")
{
	string OneLine = "";
	OneLine += Data.AccountNumber + delim;
	OneLine += Data.AccountBalance + delim;
	OneLine += Data.Name + delim;
	OneLine += Data.Phone + delim;
	OneLine += Data.PinCode ;
	return OneLine;
}
int main()
{
	cout << "\nPlease Enter Client Data: \n\n";
	stClientData Client;
	Client = ReadNewClient();
	cout << "\n\nClient Record for Saving is: \n";
	cout << OneLineData(Client);
}