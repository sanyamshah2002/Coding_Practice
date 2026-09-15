#include<iostream>
using namespace std;
int UniqueNumber(int arr[],int n)
{
    int unique=0;
    for(int i=0;i<n;i++)
    {
       unique^=arr[i];
    }
    return unique;
}

int main()
{
    int arr[]={1,2,3,4,5,6,7,2,3,4,5,6,7};
    int n=sizeof(arr)/sizeof(int);
    int result=UniqueNumber(arr,n); 
    cout<<result<<" ";

}