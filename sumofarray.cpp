#include <iostream>
#include <string.h>
using namespace std;

int main()
{
    int arr[] = {1, 2, 3, 4, 5};
    int i;
    int sum = 0;

    for (i = 0; i < 5; i++)
    {
        sum += arr[i];
    }
    cout << sum<<"\n";

    return 0;
}