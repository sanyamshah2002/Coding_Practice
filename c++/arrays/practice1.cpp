//Write a function  to calculate the sum and product of all numbers in an array

#include<iostream>
using namespace std;
int sumArray(int arr[],int size)
{
    int sum=0;

    for(int i=0;i<size;i++)
    {
        sum=sum+arr[i];
    }
    return sum;

}
int ProductArray(int arr[],int size)
{
    int product=1;

    for(int i=0;i<size;i++)
    {
        product=product*arr[i];
    }
    return product;

}

int main()
{
int arr[]={1,2,3,4,5,6};
int size=sizeof(arr)/sizeof(int);

     int totalsum=sumArray(arr,size);
     cout<<"sum of array is :"<<totalsum;
     cout<<endl;
     int totalproduct=ProductArray(arr,size);
      cout<<"product of array is :"<< totalproduct<<" ";


}