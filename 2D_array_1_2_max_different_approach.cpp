#include <iostream>
using namespace std;
int main()
{

    int arr[3][3] = {{1, 2, 3}, {3, 10, 10}, {9, 8, 7}};
    int max = arr[0][0];
    int max2 = arr[0][0];

    for (int out = 0; out < 3; out++)
    {
        for (int in = 0; in < 3; in++)
        {
            if (arr[out][in] > max)
            {
                //cout << max << "max" << endl;
                max2 = max;
               // cout << max2 << "max2" << endl;
                max = arr[out][in];
               // cout << max << "after max" << endl;
            }

            else if ((arr[out][in] < max) && (arr[out][in]>max2)){
                max2=arr[out][in];
               //out << max2 << " secondmax" << endl;

            }
        }
    }
    cout << "1st max = " << max << endl;
    cout << "2nd max = " << max2 << endl;
}