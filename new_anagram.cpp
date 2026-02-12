#include <iostream>
using namespace std;
#include <string.h>
#include <vector>

bool isAnagram(string str1, string str2)
{

    if (str1.length() != str2.length())
        return false;

    int arr[26] = {0};
    for (int ele1 = 0; ele1 < str1.length(); ele1++)
    {
        arr[str1[ele1] - 'a']++;
    }

    for (int ele2 = 0; ele2 < str2.length(); ele2++)
    {
        arr[str2[ele2] - 'a']--;
    }

    for (int index = 0; index < 26; index++)
    {
        if (arr[index] != 0)

        {
            return false;
        }
    }
    return true;
}

int main()
{
    vector<string> str = {"eat", "ate", "tan", "nat", "tea", "hat"};
    int n = str.size();
    vector<vector<string>> groups;
    
    for (int i = 0; i < n; i++)
    {
        bool found = false;
        for (int j = 0; j < groups.size(); j++)
        {
            if (isAnagram(groups[j][0], str[i]))

            {
                groups[j].push_back(str[i]);
                found = true;
                break;
            }
        }

        if (!found)
        {
            vector<string> newgroup;
            newgroup.push_back(str[i]);
            groups.push_back(newgroup);
        }
    }

    for (int i = 0; i < groups.size(); i++)
    {
      
        for (int j = 0; j < groups[i].size(); j++)
        {
            cout << groups[i][j] << " ";
        }
        cout <<""<<endl;
    }
}
