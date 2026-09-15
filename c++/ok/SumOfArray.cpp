//calculate the sum of the given array...
#include<iostream>
using namespace std;

int main()
{
    
int arr[ ]={1,3,5,3,3};
int n = sizeof(arr)/4;
int sum=0;
for(int i=0;i<n;i++)
{
    cout<<arr[i]<<" ";
    sum+=arr[i];
    
}
cout<<endl;
cout<<"sum of the array is :";
cout<<sum<<endl;
}