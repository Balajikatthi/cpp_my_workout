#include <iostream>
using namespace std;
// #define subjectcount 5;

struct student
{
    int studentcount;
    int Roll;
    string name;
    string subject[5];
    int mark[5];
    int subjectcount = 5;
};

void InStudent(student &s)
{
    cout << "Enter student count : ";
    cin >> s.studentcount;
    // for (int i = 0; i < s.studentcount; i++)
    // {
        cout << "" << endl;
        cout << "Enter Roll no:";
        cin >> s.Roll;
        cin.ignore();
        cout << "Enter name : ";
        getline(cin, s.name);
        // cout << "Enter the subject count : ";
        // cin >> s.subjectcount;
        for (int i = 0; i < s.subjectcount - 1; i++)
        {
            cout << "Enter subject " << i + 1 << " name : ";
            cin >> s.subject[i];
            cout << "Enter " << s.subject[i] << " mark : ";
            cin >> s.mark[i];
        }
    // }

}

float averagecalc(student s)
{
    int sum = 0;
    if (s.subjectcount <= 0)
    {
        cout << "Need atleast one subject " << endl;
        return 0;
    }

    for (int i = 0; i < s.subjectcount; i++)
    {
        sum = sum + s.mark[i];
    }
    return sum / s.subjectcount;
}

// void SortRank(student s){
//     int n=sizeof(averagecalc)/sizeof(averagecalc[i]);
// for (int i=0;i<n;i++){


// if()
// }
// }

void OutStudent(student s)
{
    cout << "\n------Student Details------" << endl;

    cout << "Roll no :" << s.Roll << endl;
    cout << "Name :" << s.name << endl;
    for (int i = 0; i < 5; i++)
    {
        cout << s.subject[i] << " mark :" << s.mark[i] << endl;
    }
    float average = averagecalc(s);
    cout << "Average of " << s.subjectcount << " subject : " << average << endl;
}
int main()
{
for (int i=0;i<s.studentcount;i++){}
    student s;
    InStudent(s);
    OutStudent(s);
}