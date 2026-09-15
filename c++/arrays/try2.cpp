//arr={1,2,3,4,5,6,7,8,9,10}
// rotate right


#include<iostream>
using namespace std;

void reverse(int arr[],int i,int j)
{
while(i<j)
{
    swap(arr[i],arr[j]);
    i++;
    j--;
}
}

void Rotate(int arr[],int k,int n)
{
    k=k%n;
 reverse(arr,0,n-k-1);
 reverse(arr,k,n-1);
 reverse(arr,0,n-1);

}





int main()
{
    int k=2;
    int arr[]={1,2,3,4,5,6,7,8,9,10};
    int n=sizeof(arr)/sizeof(int);
    Rotate(arr,k,n);

    for(int i=0;i<n;i++)
    {
       cout<< arr[i]<<" ";
    }



}