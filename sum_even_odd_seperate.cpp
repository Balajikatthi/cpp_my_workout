#include <iostream>
#include <string.h>
using namespace std;

int main()
{
    int arr[] = {1, 2, 3, 4, 5, 6, 7};
    int i;
    int sum1 = 0;
    int sum2 = 0;
    for (i = 0; i < arr[6]; i++)
    {
        if (arr[i] % 2 == 0)
        {
            // cout << arr[i]<<"\n";
            sum1 += arr[i];
        }

        else
        {
            sum2 += arr[i];
        }
    }
    cout << "sum of even" << sum1 << "\n";
    cout << "sum of odd" << sum2 << "\n";
}
