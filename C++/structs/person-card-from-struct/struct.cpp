#include <iostream>
#include <string>
using namespace std;
enum engender  { Male=1, Female };
enum encolor {red, green, blue};
enum enmaritalstatus {single=1, married};
struct address_info
{
    string country;
    string city;
};
struct salary_info
{
    float month_salary;
    float year_salary;
};
struct personal_info
{
    string name;
    int age;
    engender gender;
    enmaritalstatus maritalstatues;
    encolor favcolor;
    address_info address;
    salary_info salary;
};
void read_card(personal_info & person)
{
    cout << "Enter your name: ";
    getline(cin, person.name);
    cout << "\nEnter your age: ";
    cin >> person.age;
    cout << "\nEnter your city: ";
    cin >> person.address.city;
    cout << "\nEnter your country: ";
    cin >> person.address.country;
    cout << "\nEnter your monthly salary: ";
    cin >> person.salary.month_salary;
    cout << "\nEnter your yearly salary: ";
    cin >> person.salary.year_salary;
    int gen;
    cout << "\nEnter your gender: ";
    cin >> gen;
    person.gender = (engender) gen;
    int marital;
    cout << "\nEnter your maritalstatues: ";
    cin >> marital;
    person.maritalstatues = (enmaritalstatus)marital;
    person.favcolor = encolor::green;
}
void display_card(personal_info person)
{
    cout << "***************************************************************************" << endl;
    cout << "Name: " << person.name << endl;
    cout << "Age: " << person.age << endl;
    cout << "City: " << person.address.city << endl;
    cout << "Country: " << person.address.country << endl;
    cout << "Monthly Salary: " << person.salary.month_salary << endl;
    cout << "Yearly Salary: " << person.salary.year_salary << endl;
    cout << "Gender: " << person.gender << endl;
    cout << "Married: " << person.maritalstatues << endl;
    cout << "***************************************************************************" << endl;
}
int main()
{
    personal_info person;
    read_card(person);
    display_card(person);
}