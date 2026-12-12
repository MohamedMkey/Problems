#include <iostream>
#include <string>
using namespace std;
struct employee
{
    int id;
    string name;
    string email;
    int pswd;
    double salary;
};
void Add_all_employees(employee emp[], int size)
{
    for (int i = 0; i < size; i++)
    {
        cout<<"Enter id "<<i+1<<": ";
        cin>>emp[i].id;
        cout<<"Enter name "<<i+1<<": ";
        getline(cin>>ws,emp[i].name);
        cout<<"Enter email "<<i+1<<": ";
        cin>>emp[i].email;
        cout<<"Enter password "<<i+1<<": ";
        cin>>emp[i].pswd;
        cout<<"Enter salary "<<i+1<<": ";
        cin>>emp[i].salary;
    }
}
void Display_all_employees(employee emp[], int size)
{
    for (int i = 0; i < size; i++)
    {
        cout<<"id "<<i+1<<"= "<<emp[i].id<<endl;
        cout<<"Name "<<i+1<<"= "<<emp[i].name<<endl;
        cout<<"Email "<<i+1<<"= "<<emp[i].email<<endl;
        cout<<"password "<<i+1<<"= "<<emp[i].pswd<<endl;
        cout<<"Salary "<<i+1<<"= "<<emp[i].salary<<endl;
    }
}
void Display_employee(employee emp[], int size)
{
        int i;
        cout<<"Enter the index of the employee: ";
        cin>>i;
        if (i>0&&i<=size)
        {
            cout<<"id "<<i<<"= "<<emp[i-1].id<<endl;
            cout<<"Name "<<i<<"= "<<emp[i-1].name<<endl;
            cout<<"Email "<<i<<"= "<<emp[i-1].email<<endl;
            cout<<"password "<<i<<"= "<<emp[i-1].pswd<<endl;
            cout<<"Salary "<<i<<"= "<<emp[i-1].salary<<endl;
        }
        else
        {
            cout<<"invalid option\n";
        }
}
void Edit_employee(employee emp[],int size)
{
        int i;
        cout<<"Enter the num of index which you want to edit: ";
        cin>>i;
        if (i>0&&i<=size)
        {
            cout<<"id "<<i<<"= "<<emp[i-1].id<<endl;
            cout<<"Name "<<i<<"= "<<emp[i-1].name<<endl;
            cout<<"Email "<<i<<"= "<<emp[i-1].email<<endl;
            cout<<"password "<<i<<"= "<<emp[i-1].pswd<<endl;
            cout<<"Salary "<<i<<"= "<<emp[i-1].salary<<endl;
            cout<<"Enter new id "<<i<<": ";
            cin>>emp[i-1].id;
            cout<<"Enter new name "<<i<<": ";
            getline(cin>>ws, emp[i-1].name);
            cout<<"Enter new email "<<i<<": ";
            cin>>emp[i-1].email;
            cout<<"Enter new password "<<i<<": ";
            cin>>emp[i-1].pswd;
            cout<<"Enter new the salary "<<i<<": ";
            cin>>emp[i-1].salary;
            cout<<"succes\n";
        }
        else
        {
            cout<<"invalid option\n";
        }
}
int main() 
{
    int employee_num;
    cout<<"Enter employees number: ";
    cin>>employee_num;
    int choice;
    employee emp[employee_num];
    do
    {
        cout<<"1-Add all employees\n";
        cout<<"2-Display all employees\n";
        cout<<"3-Display employee\n";
        cout<<"4-Edit employees\n";
        cout<<"5-Exit\n\n\n";
        cout<<"Enter your choice: ";
        cin>>choice;
        cout<<"Your choice is "<<choice<<"\n\n";
        switch (choice)
        {
        case 1:
            cout<<"Add all employees\n";
            Add_all_employees(emp,employee_num);
            cout<<"================================================\n";
            break;
        case 2:
            cout<<"Display all employees\n";
            Display_all_employees(emp,employee_num);
            cout<<"================================================\n";
            break;
        case 3:
            cout<<"Display employee\n";
            Display_employee(emp,employee_num);
            cout<<"================================================\n";
            break;
        case 4:
            cout<<"Edit employees\n";
            Edit_employee(emp, employee_num);
            cout<<"================================================\n";
            break;
        case 5:
            cout<<"5-Exit\n";
            cout<<"================================================\n";
            break;
        default:
            cout<<"invalid option\n";
            cout<<"================================================\n";
            break;
        }
    } while (choice != 5);
    return 0;
}