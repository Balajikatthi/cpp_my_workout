#include <iostream>

using namespace std;

int main()
{
    int arr[]={1,2,3,4,5,6};
        
    int pos = 0;
    int neg = 0;
    int i;
    int sum = 0;
    int n=sizeof(arr)/sizeof(arr[0]);

    for (i = 0; i < arr[5]; i++)
    {
        if (arr[i]>0)
        {
            pos+= arr[i];
        }
        else
        {
            neg += arr[i];
        }
       
    }
     cout<<"positive sum = "<<pos<<endl;
        cout<<"negative sum = "<<neg<<endl;
}