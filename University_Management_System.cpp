/*University Management System
Build a system where:

Admin can add students

Store student data in file

Calculate grades

Display report card

Delete student record

Search student by roll numbeR
*/
#include <iostream>
#include <string>
#include <fstream>
#include <stdio.h>
using namespace std;

class student
{
public:
    string name;
    int rollno;
    int age;
    string registrationNo;
    string program;
    string semester;
    string section;
    string session;
    int subject[4];
};
void add(student &s)
{
    cout << "Enter Roll Number:" << endl;
    cin >> s.rollno;
    cout << "Enter Name of student:" << endl;
    cin >> s.name;
    cout << "Enter Registration Number:" << endl;
    cin >> s.registrationNo;
    cout << "Enter degree Program:" << endl;
    cin >> s.program;
    cout << "Enter session:" << endl;
    cin >> s.session;
    cout << "Enter the Marks of 4 subjects:" << endl;
    for (int i = 0; i < 4; i++)
    {
        cout << "Enter the marks of subject " << i + 1 << ':' << endl;
        cin >> s.subject[i];
    }

    ofstream input("University Managment system.txt", ios::app);
    input << s.rollno << " "
          << s.name << " "
          << s.registrationNo << " "
          << s.program << " "
          << s.session << " "
          << s.subject[0] << " "
          << s.subject[1] << " "
          << s.subject[2] << " "
          << s.subject[3] << " " << endl;
    cout << "Student detail has been added successfully:" << endl;
    input.close();
}

void display()
{
    ifstream file("University Managment system.txt");

    int rollno1;
    string name1;
    string RegNo;
    string Sesion;
    string program;
    int count = 0;

    while (file >> rollno1 >> name1 >> RegNo >> program >> Sesion)
    {
        cout << "Roll No              : " << rollno1 << endl;
        cout << "Name                 : " << name1 << endl;
        cout << "Registration Number  : " << RegNo << endl;
        cout << "Program              : " << program << endl;
        cout << "Session              : " << Sesion << endl;
        count++;
    }
    cout << "Total Number of Students are : " << count << endl;

    file.close();
}
void Delete()
{
    ofstream newfile("temp.txt");
    int newroll;
    cout << "Enter the rollnumber of student To delete : " << endl;
    cin >> newroll;
    ifstream file("University Managment system.txt");
    int rollno1;
    string name1;
    string RegNo;
    string Sesion;
    string program;
    int sub1;
    int sub2;
    int sub3;
    int sub4;

    while (file >> rollno1 >> name1 >> RegNo >> program >> Sesion >> sub1 >> sub2 >> sub3 >> sub4)
    {
        if (rollno1 == newroll)
        {
            continue;
        }
        newfile << rollno1 << name1 << RegNo << program << Sesion << sub1 << sub2 << sub3 << sub4;
        cout << "Detail of student rollnumber " << newroll << " has been deleted successfully" << endl;
    }
    remove("University Managment system.txt");
    rename("temp.txt", "University Managment system.txt");
    newfile.close();
}
void search()
{
    int newroll;
    cout << "Enter the Roll Number of student to search:" << endl;
    cin >> newroll;
    ifstream file("University Managment system.txt");

    int rollno1;
    string name1;
    string RegNo;
    string Sesion;
    string program;

    while (file >> rollno1 >> name1 >> RegNo >> program >> Sesion)
    {
        if (rollno1 == newroll)
        {
            cout << "Roll No              : " << rollno1 << endl;
            cout << "Name                 : " << name1 << endl;
            cout << "Registration Number  : " << RegNo << endl;
            cout << "Program              : " << program << endl;
            cout << "Session              : " << Sesion << endl;
        }
    }

    file.close();
}
void resultcard()
{
    int newroll;
    cout << "Enter the Roll Number of student to Get Result:" << endl;
    cin >> newroll;
    ifstream file("University Managment system.txt");

    int rollno1;
    string name1;
    string RegNo;
    string Sesion;
    string program;
    int sub1;
    int sub2;
    int sub3;
    int sub4;
    char grade;

    while (file >> rollno1 >> name1 >> RegNo >> program >> Sesion >> sub1 >> sub2 >> sub3 >> sub4)
    {

        if (rollno1 == newroll)
        {
            cout << "Roll No              : " << rollno1 << endl;
            cout << "Name                 : " << name1 << endl;
            cout << "Registration Number  : " << RegNo << endl;
            cout << "Program              : " << program << endl;
            cout << "Session              : " << Sesion << endl;
            cout << "Marks Of subject 1   : " << sub1 << endl;
            cout << "Marks Of subject 2   : " << sub2 << endl;
            cout << "Marks Of subject 3   : " << sub3 << endl;
            cout << "Marks Of subject 4   : " << sub4 << endl;
            cout << "Total Marks          : " << sub1 + sub2 + sub3 + sub4 << endl;
            if (sub1 + sub2 + sub3 + sub4 >= 350)
            {
                grade = 'A';
                cout << "Grade             :" << grade << endl;
            }
            else if (sub1 + sub2 + sub3 + sub4 >= 300 && sub1 + sub2 + sub3 + sub4 <= 350)
            {
                grade = 'B';
                cout << "Grade             :" << grade << endl;
            }
            else if (sub1 + sub2 + sub3 + sub4 >= 250 && sub1 + sub2 + sub3 + sub4 <= 300)
            {
                grade = 'C';
                cout << "Grade             :" << grade << endl;
            }
            else if (sub1 + sub2 + sub3 + sub4 >= 200 && sub1 + sub2 + sub3 + sub4 <= 250)
            {
                grade = 'D';
                cout << "Grade             :" << grade << endl;
            }
            else if (sub1 + sub2 + sub3 + sub4 < 200)
            {
                grade = 'E';
                cout << "Grade              :" << grade << endl;
            }
        }
    }

    file.close();
}
int main()
{
    while (1)
    {
        cout << "========================================" << endl;
        cout << "    University Managment System         " << endl;
        cout << "========================================" << endl;
        cout << "1. Add New Student                      " << endl;
        cout << "2. Display All Student                  " << endl;
        cout << "3. Search Student by Roll Number        " << endl;
        cout << "4. Delete Student Record                " << endl;
        cout << "5. Generate Result  Card                " << endl;
        cout << "6. Exit:                                " << endl;
        cout << "========================================" << endl;
        int x;
        cout << "Enter Your Choice: " << endl;
        cin >> x;
        student s1;
        switch (x)
        {
        case 1:
            add(s1);
            break;
        case 2:
            display();
            break;
        case 3:
            search();
            break;
        case 4:
            Delete();
            break;
        case 5:
            resultcard();
            break;
        case 6:
            return 0;
        default:
            break;
        }
    }

    return 0;
}
