#include <iostream>
using namespace std;

int main()
{
    int arr[] = {1, 2, 3, 3, 4, 5, 4, 7};
    int n = sizeof(arr) / sizeof(arr[0]);
    // cout << "before array = " << arr[]<<endl;

    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (arr[i] == arr[j])
            {
                cout << "arr i " << arr[i] << endl;
                cout << "arr j" << arr[j] << endl;
      arr[i]=0;
            }
        }
    }
    for (int i = 0; i < n; i++)
    {
        cout << "after removing duplicates =" << arr[i] << endl;
    }
}