#include <iostream>
#include <iomanip>
#include<fstream>
#include <string>
#include <vector>
#include "Inputs.h"
#include "Operations.h"
#include "Outputs.h"
using namespace std;
const string ClientsFileName = "Clients.txt";
struct stClientData
{
	string AccountNumber;
	string PinCode;
	string Name;
	string Phone;
	string AccountBalance;
};
vector <string> SplitString(string s1, string delim = "#//#")
{
	size_t pos = 0;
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
	Client.AccountBalance = vClientData[1];
	Client.Name = vClientData[2];
	Client.Phone = vClientData[3];
	Client.PinCode = vClientData[4];
	return Client;
}
vector<stClientData> ReadFromFile(string FileName, string sperator = "#//#")
{
	fstream MyFile;
	vector<stClientData> Clients;
	MyFile.open(FileName, ios::in);
	if (MyFile.is_open())
	{
		stClientData Client;
		string Line;
		while (getline(MyFile, Line))
		{
			if (Line != "")
			{
				Client = ConvertLinetoRecord(Line, sperator);
				Clients.push_back(Client);
			}
		}
		MyFile.close();
	}
	return Clients;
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
	vector <stClientData> vClients = ReadFromFile(ClientsFileName);
	cout << "please enter AccountNumber? ";
	string AccountNumber; cin >> AccountNumber;
	for (int i = 0; i < vClients.size(); i++)
	{
		if (AccountNumber == vClients[i].AccountNumber)
		{
			PrintClientRecord(vClients[i]);
			break;
		}
		else if (AccountNumber != vClients[i].AccountNumber && (i == vClients.size() - 1))
		{
			cout << "Not Found\n";
		}
	}
	return 0;
}