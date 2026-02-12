#include <iostream>
using namespace std;
int main()
{
    int arr[] = {1, 2, 3, 4, 5, 6, 7};
    int sumfirst = 0;
    int sumsecond = 0;
    int i;
    int n = sizeof(arr) / sizeof(arr[0]);
    for (int i = 0; i < n; i++)
    {
        if (i < n / 2 + 1)
        {
            //  cout <<i<<endl;
            // cout <<arr[i]<<endl;
            sumfirst += arr[i];
        }
        else
        {
            sumsecond += arr[i];
            // cout <<sumsecond<<endl;
        }
    }
    cout << "first half sums = " << sumfirst << endl;
    cout << "second half sums = " << sumsecond << endl;
}