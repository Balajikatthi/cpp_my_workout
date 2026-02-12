#include <iostream>

using namespace std;

int main()
{
    int arr[] = {1, 2, 3, 4, 5, 6};
    int i;
    int oddsum = 0;
    int evensum = 0;

    int arrlen = sizeof(arr) / sizeof(arr[0]);

    for (i = 0; i < arrlen; i++)

    {
        if (i % 2 == 0)
        {
            // cout << "even = " << arr[i] << endl;
            evensum += arr[i];
        }
        else
        {
            //  cout << "odd = " << arr[i] << endl;
            oddsum += arr[i];
        }
    }
    cout << "odd = " << oddsum << endl;
    cout << "even = " << evensum << endl;
