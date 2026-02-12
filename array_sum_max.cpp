#include <iostream>

using namespace std;

int main()
{
    // int arr[] = {-1, 2, 4, 5, 0, -10, 9};
     int arr[] = {200,-1, 0, -55, -10};
    // int arr[]={-1,-3,-2,-4,-5};
    int n = sizeof(arr) / sizeof(arr[0]);
    int max = arr[0];
    int temp = 0;
    int j;
    int start=0, end=0;

    for (int i = 0; i < n; i++)
    {
        for (j = i; j < n; j++)
        {
            temp += arr[j];
         //   cout << temp << endl;
            if (temp > max)
            {
                max = temp;
                start = i;
                end = j;
            }
        }
        cout << "\n";temp
        temp = 0;
    }
    cout << "max = " << max << endl;
    for (int i = start; i <= end; i++)
    {
        cout << arr[i] << endl;
    }
}