#include <iostream>
using namespace std;
int main()
{
    int arr[] = {1, 2, 3, 5, 7, 6, 3, 4};
    int n = sizeof(arr) / sizeof(arr[0]);
    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {

            int temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
        }
    }
    for (int i = 0; i < n; i++)
    {
        cout << "reverse" << arr[i] << endl;
    }
}