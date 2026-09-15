#include<iostream>
using namespace std;

int main()
{
    int n;
    cout<<"enter number";
    cin>>n;
    int arr[]={1,2,3,4};
    int size=sizeof(arr)/sizeof(int);

    for(int i=0;i<n;i++)
    {
        cout<<arr[i]*arr[i];
    }


}