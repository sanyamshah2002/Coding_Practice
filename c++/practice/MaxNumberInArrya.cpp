#include<iostream>
using namespace std;
int maximum(int arr[],int n)
{
    int mx=arr[0];
    for(int i=0;i<n;i++)
    {
        mx=max(mx,arr[i]);
    }
    return mx;

}
int main()
{
    int arr[]={10,20,30,40,50,60,70,80,90,100};
    int n=sizeof(arr)/sizeof(int);
      
    cout<< maximum(arr,n);

}A