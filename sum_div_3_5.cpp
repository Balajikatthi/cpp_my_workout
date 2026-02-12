#include <iostream>
using namespace std;

int main (){
    int arr[]={10,15,30,45,75,150,300};
    int sum=0;
    int i;
    int n=sizeof(arr)/sizeof(arr[0]);

    for (int array:arr){
if (array%15==0){
    sum+=array;

}

    }
    cout<<"3 and 5 divisable sum of is = "<<sum<<endl;

}