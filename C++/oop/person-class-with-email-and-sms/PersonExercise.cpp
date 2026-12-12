#include <iostream>
#include <iomanip>
using namespace std;

class clsPerson
{
private:
    int _ID;
    string _FirstName;
    string _SecondName;
    string _Email;
    string _PhoneNumber;

public:

    clsPerson(int id, string first_name, string second_name, string email, string phone_number)
    {
        _ID = id;
        _FirstName = first_name;
        _SecondName = second_name;
        _Email = email;
        _PhoneNumber = phone_number;
    }

    int GetID()
    {
        return _ID;
    }

    void SetFirstName(string First)
    {
        _FirstName = First;
    }

    string GetFirstName()
    {
        return _FirstName;
    }

    void SetSecondName(string Second)
    {
        _SecondName = Second;
    }

    string GetSecondName()
    {
        return _SecondName;
    }

    void SetEmail(string email)
    {
        _Email = email;
    }

    string GetEmail()
    {
        return _Email;
    }

    void SetPhone(string phone)
    {
        _PhoneNumber = phone;
    }

    string GetPhone()
    {
        return _PhoneNumber;
    }

    string FullName()
    {
        return _FirstName + " " + _SecondName;
    }

    void Print()
    {
        cout << "Info:\n";
        cout << "\n__________________________\n";
        cout << left << setw(10) << "ID" << ": " << _ID << endl;
        cout << left << setw(10) << "FirstName" << ": " << _FirstName << endl;
        cout << left << setw(10) << "SecondName" << ": " << _SecondName << endl;
        cout << left << setw(10) << "FullName" << ": " << FullName() << endl;
        cout << left << setw(10) << "Email" << ": " << _Email << endl;
        cout << left << setw(10) << "Phone" << ": " << _PhoneNumber;
        cout << "\n__________________________\n";
    }
    
    void SendEmail(string Subject, string Body)
    {
        cout << "\nThe following message sent successfully to email: " << _Email;
        cout << "\nSubject: " << Subject;
        cout << "\nBody: " << Body << endl;
    }

    void SendSMS( string Body)
    {
        cout << "\nThe following sms sent successfully to phone: " << _PhoneNumber;
        cout << "\n" << Body << endl;
    }

};

int main()
{
    clsPerson Person1(10, "Mohammed", "Abu-Hadhoud", "my@gmail.com", "0098387727");
    
    Person1.Print();
    Person1.SendEmail("Hi", "How are you?");
    Person1.SendSMS("How are you?");

    return 0;
}