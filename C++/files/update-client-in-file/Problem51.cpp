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

stClientData ReadNewClient()
{
	stClientData Client;
	cout << "\nEnter Account Number? ";
	getline(cin >> ws, Client.AccountNumber);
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

string OneLineData(stClientData Data, string delim = "#//#")
{
	string OneLine = "";
	OneLine += Data.AccountNumber + delim;
	OneLine += Data.AccountBalance + delim;
	OneLine += Data.Name + delim;
	OneLine += Data.Phone + delim;
	OneLine += Data.PinCode;
	return OneLine;
}

void AddLineToFile(string FileName, string DataLine)
{
	fstream MyFile;

	MyFile.open(FileName, ios::out | ios::app);
	if (MyFile.is_open())
	{
		MyFile << DataLine << endl;
		MyFile.close();
	}
}

bool UpdateClient(string FileName, vector <stClientData>& vClients, string AccountNumber)
{
	fstream MyFile;
	bool IsUpdated = true;
	for (auto i = vClients.begin(); i != vClients.end(); i++)
	{
		if (AccountNumber == i->AccountNumber)
		{
			system("cls");
			PrintClientRecord(*i);
			*i = ReadNewClient();
			MyFile.open(FileName, ios::out);
			MyFile.close();
			for (stClientData st : vClients)
			{
				AddLineToFile(FileName, OneLineData(st));
			}
			cout << "\nClient Updated Successfully.";
			break;
		}
		else if (AccountNumber != i->AccountNumber && (i == vClients.end() - 1))
		{
			system("cls");
			cout << "Not Found\n";
			IsUpdated = false;
		}
	}
	return IsUpdated;
}

void AskForUpdate(string FileName, vector <stClientData>& vClients)
{
	char UpdateMore = 'Y';
	do
	{
		cout << "please enter AccountNumber to update it? ";
		string AccountNumber;
		cin >> AccountNumber;
		system("cls");
		cout << "Updating Client:\n\n";
		bool IsFound = UpdateClient(FileName, vClients, AccountNumber);
		if (IsFound)
		{
			cout << "\nClient Updated Successfully, do you want to Update more clients ? Y / N ? ";
		}
		else
		{
			cout << "\nClient Not found, do you want to Update another client ? Y / N ? ";
		}
		cin >> UpdateMore;
	} while (toupper(UpdateMore) == 'Y');
}

int main()
{
	vector <stClientData> vClients = ReadFromFile(ClientsFileName);
	AskForUpdate(ClientsFileName, vClients);
	return 0;
}