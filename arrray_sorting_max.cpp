#include <iostream>
using namespace std;

int main()
{
    int row = 3;
    int colm = 3;
    int arr[row][colm] = {
        {1, 3, 2},
        {4, 6, 5},
        {7, 9, 9}};
    int oddsum = 0;
    int evensum = 0;

    for (int pos1 = 0; pos1 < row; pos1++)
    {
        for (int pos2 = 0; pos2 < colm; pos2++)
        {

            for (int inner1 = 0; inner1 < row; inner1++)
            {
                for (int inner2 = 0; inner2 < colm; inner2++)
                {
                    if (arr[pos1][pos2] > arr[inner1][inner2])
                    {
                        int temp = arr[inner1][inner2];
                        arr[inner1][inner2] = arr[pos1][pos2];
                        arr[pos1][pos2] = temp;
                    }
                }
            }
        }
    }

    for (int pos1 = 0; pos1 <row; pos1++)
    {
        for (int  pos2 = 0; pos2 < colm; pos2++)
        {
          cout <<arr[pos1][pos2]<<" ";
                if ((pos2+pos1) % 2 == 0)
                { cout <<"sum"<<arr[pos1][pos2]<<endl;
                    oddsum += arr[pos1][pos2];
                }
                else
                { cout <<"even = "<<arr[pos1][pos2]<<endl;
                    evensum += arr[pos1][pos2];
                }
            
        }
       
        
    }

    cout << "Oddsum = " << oddsum << endl;
    cout << "Evensum = " << evensum << endl;
}