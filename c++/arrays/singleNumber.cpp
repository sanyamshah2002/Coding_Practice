#include<iostream>
using namespace std;

//arr={1,2,1,2,4}
int singleNumber(int arr[],int n)
{
    int ans=0;
    for(int i=0;i<n;i++)
    {
        ans=ans^arr[i];
    }
    return ans;
} 

int main()
{
    int i;
int arr[]={1,2,1,2,4};
int n=sizeof(arr)/sizeof(int);
int result= singleNumber(arr,n);
cout<<result<<endl;
}