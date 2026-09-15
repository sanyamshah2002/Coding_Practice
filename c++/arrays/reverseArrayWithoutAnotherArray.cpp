#include<iostream>
using namespace std;
int main()
{
    int arr[]={1,2,3,4,5,6,7,8,9};
    int size=sizeof(arr)/sizeof(int);


    for(int i=0;i<size;i++)
    {
        cout<<arr[i]<<" ";
    }
    int i=2;
    int j=size-2;
    int temp;

    while(i<j)
    {
    temp=arr[i];
    arr[i]=arr[j];
    arr[j]=temp;
    i++;
    j--;

    }
    cout<<endl;

    for(int i=0;i<size;i++)
    {
        cout<<arr[i]<<" ";
    }
}