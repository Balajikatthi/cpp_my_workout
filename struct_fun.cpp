#include <iostream>
using namespace std;

struct student
{
    int RollNo;
    string name;
    string subject;
    float mark;
};

void StudentInput(student &s)
{
    cout << "Enter ROll No :";
    cin >> s.RollNo;
    cin.ignore();
    cout << "Enter Name :";
    getline(cin, s.name);
    cout << "Enter Subject :";
    cin >> s.subject;
    cout << "Enter Marks :";
    cin >> s.mark;
}

void StudentOutput(student s)
{
    cout << "------- Student details ----------" << endl;
    cout << "Roll no :" << s.RollNo << endl;
    cout << "Name :" << s.name << endl;
    cout << "Subject :" << s.subject << endl;
    cout << "Marks :" << s.mark << endl;
}

int main()
{
    student s;

    StudentInput(s);
    StudentOutput(s);

    return 0;
}
