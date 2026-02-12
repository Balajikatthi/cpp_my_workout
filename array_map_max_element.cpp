#include <iostream>
using namespace std;
#include <map>

int main()
{
    int arr[] = {5, 1, 1, 2, 5, 5, 5, 6, 3, 3, 3};
    int n = sizeof(arr) / sizeof(arr[0]);

    map<int, int> temp;

    for (int i = 0; i < n; i++)
    {

        temp[arr[i]]++;
    }
    int maxcount = 0;
    int maxvalue = 0;
    for (auto x : temp)
    {
        if (x.second > maxcount)
        {

            maxcount = x.second;
            maxvalue = x.first;
        }
    }

    cout << "frequent element" << maxvalue << endl;
    cout << "repeated time" << maxcount << endl;
}