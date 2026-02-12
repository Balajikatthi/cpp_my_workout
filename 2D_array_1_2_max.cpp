#include <iostream>
using namespace std;

int main()
{
    // int row, colm;
    // cout << "row : ";
    // cin >> row;
    // cout << "column : ";
    // cin >> colm;
    // int max=arr[0][0];
    int temp = 0;

    int arr[3][2] = {
        {1, 2},
        {3, 4},
        {5, 6},
    };
    int max = arr[0][0];
    int max1 = arr[0][0];
    int j;

    // int sum = 1;

    // int arr[row][colm];

    for (int i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
        {
            // cout << arr[i][j] << " ";
            // cout << max << ":" << endl;
            if (arr[i][j] > max)
            {
                max = arr[i][j];
            }
        }

        //  cout << "\n";
    }
    cout << "1st max = " << max << endl;
    temp = max;

    for (int i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
        {
            // cout << arr[i][j] << " ";
            //   cout << max << ":" << endl;
            if (arr[i][j] > max1)
            {
                if (temp == arr[i][j])
                {
                    continue;
                }
                max1 = arr[i][j];
            }
        }
    }
    cout << "2nd max = " << max1 << endl;
}

// #include <iostream>
// using namespace std;

// int main()
// {
//     int arr[3][3] = {{1, 2, 3},
//                    {3, 4, 5},
//                    {6, 7, 8}};
//                 //    int 1max=arr[0][0];
//                 //    int 2max=arr[0][0];

//                     for (int rowarr=0;rowarr<3;rowarr++){
//                         for ( int colmarr=0;colmarr<3;rowarr++){
//                                 for (int sinarr=arr[rowarr][colmarr];sinarr<3*3;sinarr++){
//                                     cout <<sinarr<<endl;                                }
//                         }
//                     }
// }