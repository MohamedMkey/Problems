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

    void SendSMS(string Body)
    {
        cout << "\nThe following sms sent successfully to phone: " << _PhoneNumber;
        cout << "\n" << Body << endl;
    }

};

class clsEmployee : public clsPerson
{
private:

    string _Title;
    float _Salary;
    string _Department;

public:

    clsEmployee(int id, string first_name, string second_name, string email, string phone_number, string Title, float Salary, string Department)
        : clsPerson(id, first_name, second_name, email, phone_number)
    {
        _Title = Title;
        _Salary = Salary;
        _Department = Department;
    }

    void SetTitle(string Title)
    {
        _Title = Title;
    }

    string Title()
    {
        return _Title;
    }

    void SetSalary(float Salary)
    {
        _Salary = Salary;
    }

    float Salary()
    {
        return _Salary;
    }

    void SetDepartment(string Department)
    {
        _Department = Department;
    }

    string Department()
    {
        return _Department;
    }

    void Print()
    {
        cout << "Info:\n";
        cout << "\n__________________________\n";
        cout << left << setw(11) << "ID" << ": " << GetID() << endl;
        cout << left << setw(11) << "FirstName" << ": " << GetFirstName() << endl;
        cout << left << setw(11) << "SecondName" << ": " << GetSecondName() << endl;
        cout << left << setw(11) << "FullName" << ": " << FullName() << endl;
        cout << left << setw(11) << "Email" << ": " << GetEmail() << endl;
        cout << left << setw(11) << "Phone" << ": " << GetPhone();
        cout << left << setw(11) << "Title" << ": " << Title();
        cout << left << setw(11) << "Department" << ": " << Department();
        cout << left << setw(11) << "Salary" << ": " << Salary();
        cout << "\n__________________________\n";
    }

};

class clsDeveloper : public clsEmployee
{
private:

    string _MainProgrammedLang;

public:

    clsDeveloper(int id, string first_name, string second_name, string email, string phone_number, string Title, float Salary, string Department, string MainProgrammedLang)
        : clsEmployee(id, first_name, second_name, email, phone_number, Title, Salary, Department)
    {
        _MainProgrammedLang = MainProgrammedLang;
    }

    void SetMainProgrammedLang(string MainProgrammedLang)
    {
        _MainProgrammedLang = MainProgrammedLang;
    }

    string MainProgrammedLang()
    {
        return _MainProgrammedLang;
    }

    void Print()
    {
        cout << "Info:\n";
        cout << "\n__________________________\n";
        cout << left << setw(11) << "ID" << ": " << GetID() << endl;
        cout << left << setw(11) << "FirstName" << ": " << GetFirstName() << endl;
        cout << left << setw(11) << "SecondName" << ": " << GetSecondName() << endl;
        cout << left << setw(11) << "FullName" << ": " << FullName() << endl;
        cout << left << setw(11) << "Email" << ": " << GetEmail() << endl;
        cout << left << setw(11) << "Phone" << ": " << GetPhone() << endl;
        cout << left << setw(11) << "Title" << ": " << Title() << endl;
        cout << left << setw(11) << "Department" << ": " << Department() << endl;
        cout << left << setw(11) << "Salary" << ": " << Salary() << endl;
        cout << left << setw(11) << "MainProgrammingLang" << ": " << MainProgrammedLang();
        cout << "\n__________________________\n";
    }

};

int main()
{
    clsDeveloper Developer1(10, "Mohammed", "Ashraf", "A@a.com", "8298982", "Web Developer", 5000, "ProgrammingAdvices", "C++");
    Developer1.Print();
    Developer1.SendSMS("Hi mr Developer :-)");

    return 0;
}