#include<iostream>
using namespace std;
int main()
{
    int arr[]={1,2,3,4,5,6,7,8,56,67,9,10};
    int n=sizeof(arr)/sizeof(int);

    int mx=INT16_MIN;
    int Smx=INT16_MIN;

    for(int i=0;i<n;i++)
    {
        if(mx<arr[i])
        {
            mx=arr[i];
        }
    }
    for(int i=0;i<n;i++)
    {
        if(Smx<arr[i] && arr[i] != mx)
        {
            Smx=arr[i];
        }
    }
    cout<<mx;
    cout<<endl;
    cout<<Smx;
}