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
	cout << "Enter Account Number? ";
	getline(cin>>ws, Client.AccountNumber);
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
	OneLine += Data.PinCode;
	return OneLine;
}
vector <string> SplitString(string s1, string delim = "#//#")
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
			Client = ConvertLinetoRecord(Line, sperator);
			Clients.push_back(Client);

		}
		MyFile.close();
	}
	return Clients;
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

void AddNewClient()
{
	stClientData Client;
	Client = ReadNewClient();
	AddLineToFile(ClientsFileName, OneLineData(Client));
}
void AddClients()
{
	char AddMore = 'Y';
	do
	{
		system("cls");
		cout << "Adding New Client:\n\n";
		AddNewClient();
		cout << "\nClient Added Successfully, do you want to addmore clients ? Y / N ? ";
		cin >> AddMore;
	} while (toupper(AddMore) == 'Y');
}
void PrintClientRecord(stClientData Client)
{
	cout << "| " << setw(15) << left << Client.AccountNumber;
	cout << "| " << setw(10) << left << Client.PinCode;
	cout << "| " << setw(40) << left << Client.Name;
	cout << "| " << setw(12) << left << Client.Phone;
	cout << "| " << setw(12) << left << Client.AccountBalance;
}
void PrintAllClientsData(vector <stClientData> vClients)
{
	cout << "\n\t\t\t\t\tClient List (" << vClients.size() << ")Client(s).";
	cout <<"\n_______________________________________________________";
	cout << "_________________________________________\n" << endl;
	cout << "| " << left << setw(15) << "Accout Number";
	cout << "| " << left << setw(10) << "Pin Code";
	cout << "| " << left << setw(40) << "Client Name";
	cout << "| " << left << setw(12) << "Phone";
	cout << "| " << left << setw(12) << "Balance";
	cout <<"\n_______________________________________________________";
	cout << "_________________________________________\n" << endl;
	for (stClientData Client : vClients)
	{
		PrintClientRecord(Client);
		cout << endl;
	}
	cout <<"\n_______________________________________________________";
	cout << "_________________________________________\n" << endl;
}

int main()
{
	AddClients();
	vector <stClientData> vClients =ReadFromFile(ClientsFileName);
	PrintAllClientsData(vClients);
	return 0;
}