#include <iostream>
using namespace std;
#include <map>
struct student
{
    int Roll;
    string name;
    // int subjectcount;
    map<string, int> subject;
    // string subject[5] = {"tamil", "english", "maths", "science", "social"};
    // int mark[5];
    float average;
};

void Instudent(student s[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << "Enter Roll no:";
        cin >> s[i].Roll;
        cin.ignore();
        cout << "Enter name : ";
        getline(cin, s[i].name);
        // cout << "Enter the subject count : ";
        // cin >> s[i].subjectcount;
        int sum = 0;
        for (int j = 0; j < 5; j++)
        {
            string sub;
            int mark;
            cout << "enter subject name :";
            getline(cin, sub);

            
            cout << "enter mark :";
            cin >> mark;
            cin.ignore();
            s[i].subject[sub] = mark;
            sum += mark;
        }
        s[i].average = sum / 5;
        

        // for (int j = 0; j < 5; j++)
        // {
        //     cout << s[i].subject[j] << " mark :";
        //     cin >> s[i].mark[j];
        // }

        // for (int j = 0; j < s[i].subjectcount; j++)
        // {
        //     cout << "Enter subject " << j + 1 << " name : 
        //     cin >> s[i].subject[j];
        //     cout << "Enter " << s[i].subject[j] << " mark : ";
        //     cin >> s[i].mark[j];
        // }

        // int sum = 0;
        // for (int j = 0; j < 5; j++)
        // {
        //     sum += s[i].mark[j];
        // }
        // s[i].average = sum / 5;

        // int sum = 0;
        // for (int j = 0; j < s[i].subjectcount; j++)
        // {
        //     sum += s[i].mark[j];
        // }
        // s[i].average = sum / s[i].subjectcount;
        cout << "\n"<< endl;
    }

    
}

void ranksort(student s[], int n)
{
    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (s[i].average < s[j].average)
            {
                student temp = s[j];
                s[j] = s[i];
                s[i] = temp;
            }
            cout<<"s[i] = "<<s[i]<<endl;
        }
    }
}

void Outstudent(student s[], int n)
{
    cout << "---------Student details based on rank---------" << endl;
    for (int i = 0; i < n; i++)
    {
        cout << "Rank :" << i + 1 << endl;
        cout << "Roll no : " << s[i].Roll << endl;
        cout << "Name : " << s[i].name << endl;
        for (auto subj : s[i].subject){
cout<<subj.first<<" : "<<subj.second<<endl;
        }
        // for (int j = 0; j < 5; j++)
        // {
        //     cout << s[i].subject[j] << " mark : " << s[i].mark[j] << endl;
        // }
        cout << "Average of 5 subject " << s[i].average << endl;
        cout << "\n"
             << endl;
    }
}
int main()
{
    int n;
    cout << "Enter student count :";
    cin >> n;

    student s[n];
    Instudent(s, n);
    ranksort(s, n);
    Outstudent(s, n);
}
