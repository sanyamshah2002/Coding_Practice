#include<iostream>
using namespace std;
int linear(int arr[], int size, int target )
{
    for(int i=0;i<size;i++)
    {
        if(arr[i] == target)
        {
           return i;
        }

    }
     return -1;
}

int main()
{
    int arr[]={ 2,3,5,6,8,9,19};
    int size=7;
    int target;
    cout<<"enter target"<<endl;
    cin>>target;

   cout<< linear(arr,size,target);



}