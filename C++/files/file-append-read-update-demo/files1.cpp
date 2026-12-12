#include <iostream>
#include <fstream>
#include <string>
#include <vector>
using namespace std;
void PrintFromFile(string FileName)
{
    fstream MyFile;
    MyFile.open(FileName, ios::in);//Read Mode
    if (MyFile.is_open())
    {
        string Line;
        while (getline(MyFile, Line))
        {
            cout << Line << endl;
        }
        MyFile.close();
    }
}
void LoadVectorFromFile(string FileName, vector <string>& vFileData)
{
    fstream MyFile;
    MyFile.open("myfile.txt", ios::in);//Read Mode
    if (MyFile.is_open())
    {
        string Line;
        while (getline(MyFile, Line))
        {
            vFileData.push_back(Line);
        }
        MyFile.close();
    }
}
void VectorToFile(vector <string>& vFileData)
{
    fstream MyFile;
    MyFile.open("myfile2.txt", ios::out);//Write Mode
    if (MyFile.is_open())
    {   
        for (string& Line : vFileData)
        {
            if (Line != "")
            {
                MyFile << Line << endl;
            }
        }
        MyFile.close();
    }
}
void UpdateFile(string FileName, string Record, string UpdateTo)
{
    vector <string> vFileData;
    LoadVectorFromFile(FileName, vFileData);

        for (string& Line : vFileData)
        {
            if (Line == Record)
            {
                Line = UpdateTo;
            }
        }
        VectorToFile(vFileData);
}


int main()
{
    fstream MyFile;
    vector <string> vFileData;
    //MyFile.open("myfile.txt", ios::out);//Write Mode
    //if (MyFile.is_open())
    //{
    //    MyFile << "Hi evreyone\n";
    //    MyFile << "Hi evreyone\n";
    //    MyFile << "Hi evreyone\n";
    //    
    //    MyFile.close();
    //}
    MyFile.open("myfile.txt", ios::out | ios::app);//append Mode
    if (MyFile.is_open())
    {
        MyFile << "Hi evreyone\n";
        MyFile << "Hi evreyone\n";
        MyFile << "Hi evreyone\n";

        MyFile.close();
    }

    PrintFromFile("myfile.txt");
    cout << "\n________________________________________________________\n\n";
    LoadVectorFromFile("myfile.txt", vFileData);
    VectorToFile(vFileData);

    UpdateFile("myfile2.txt", "Hi evreyone", "NO");
    PrintFromFile("myfile2.txt");
}
