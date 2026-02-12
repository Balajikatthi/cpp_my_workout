#include <iostream>
#include <string.h>

using namespace std;
// return_type fntn_name(arguments){
// return
// }
//  int randomfntn(){
//      return 1;
//  }
// void randomfntn(){
// }
bool isAnagram(string st1, string st2)
{
    int arr[26] = {0};
    // 0 0 0 0 0
    // eat - length 3
    // e -> st1[0]
    // a -> st1[1]
    // t -> st1[2]
    int n1 = st1.length();
    int n2 = st2.length();
    if (n1 != n2)
        return false;
    for (int i = 0; i < n1; i++)
    {
       // char c = st1[i];
        int index = st1[i] - 'a';
        arr[index]++;
    }

    for (int i = 0; i < n1; i++)
    {
       // char c = st2[i];
        int index = st2[i] - 'a';
        arr[index]--;
    }

    for (int i = 0; i < 26; i++)
    {
        if (arr[i] != 0)
        {
            return false;
        }
    }
    return true;
}
int main()
{
    string st1 = "eat";
    string st2 = "atej";
    bool a = isAnagram(st1, st2);
    if (a)
        cout << "anagram" << endl;
    else
        cout << "not a anagram" << endl;
}



//---------------------------------------------------------------------
#include <iostream>
using namespace std;

bool isAnagram(string s1, string s2)
{
    if (s1.length() != s2.length())
        return false;

    int count[26] = {0};

    for (int i = 0; i < s1.length(); i++)
    {
        count[s1[i] - 'a']++;
        count[s2[i] - 'a']--;
    }

    for (int i = 0; i < 26; i++)
    {
        if (count[i] != 0)
            return false;
    }

    return true;
}

int main()
{
    string str[] = {"eat", "ate", "tan", "tea", "hat"};
    int n = 5;
    bool visited[5] = {false};

    for (int i = 0; i < n; i++)
    {
        if (visited[i])
            continue;

        cout << "[" << str[i];
        visited[i] = true;

        for (int j = i + 1; j < n; j++)
        {
            if (!visited[j] && isAnagram(str[i], str[j]))
            {
                cout << ", " << str[j];
                visited[j] = true;
            }
        }
        cout << "]" << endl;
    }

    return 0;
}
