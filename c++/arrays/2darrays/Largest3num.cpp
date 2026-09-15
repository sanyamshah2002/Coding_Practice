#include<iostream>
using namespace std;
int main()
{
    int arr[]={1,2,3,4,56,7,8,9};
    int n= sizeof(arr)/sizeof(int);
    int mx=INT16_MIN;
    int smx=INT16_MIN;
    int tmx=INT16_MIN;

    for(int i=0;i<n;i++)
    {
        if(arr[i]>mx)
        {
            mx=arr[i];
        }
    }
    for(int i=0 ; i<n; i++)
    {
        if(arr[i]>smx && arr[i]!= mx)
        {
            smx=arr[i];
        }
    }
    for(int i=0;i<n;i++)
    {
        if(arr[i]>tmx && arr[i] != mx && arr[i]!= smxk)
        {
            tmx=arr[i];
        }
    }
    cout<<mx<< smx<< tmx<<" ";
}