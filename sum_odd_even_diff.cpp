#include <iostream>
using namespace std;

int main (){
    int arr[]={1,2,3,4,5,6,7,8,9};
    int sumodd=0;
    int sumeven=0;

    int subract=0;
    int i;
    int n=sizeof(arr)/sizeof(arr[0]);

    for (i=0;i<n;i++)
    {
        if (arr[i]%2==0){
            sumeven+=arr[i];
        
        }
        else {
            sumodd+=arr[i];
        }

    }
    subract=sumodd-sumeven;
    cout<<"different between odd and even is "<<subract<<endl;
}