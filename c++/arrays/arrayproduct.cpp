#include<bits/stdc++.h>
using namespace std;
int product(int arr[],int size)
{
    int productt=1;
    for(int i=0;i<size;i++)
    {
        productt*=arr[i];
    }
    return productt;
}

int main()
{

int arr[]={1,2,3,4};
int size=sizeof(arr)/sizeof(int);
int result =product(arr,size);
cout<<result;

}