#include<bits/stdc++.h>
using namespace std;
int max(int arr[],int size)
{
    int max=INT16_MIN;
    for(int i=0;i<size;i++)
    {
        if(max<arr[i])
        {
            max=arr[i];
        }
    }
    return max;
}

int min(int arr[],int size)
{
    int min=INT16_MAX;
    for (int i=0;i<size;i++)
    {
        if(min>arr[i])
        {
            min=arr[i];
        }
    }
    return min;

}
int main()
{
int arr[]={1,3,45,67,788,453,43};
int size=sizeof(arr)/sizeof(int);

int maxresult =max(arr,size);
cout<<"maximum number in the array is "<<maxresult;
cout<<endl;
int minresult=min(arr,size);
cout<<"minimum number in the array is :"<<minresult;
}