#include<bits/stdc++.h>
using namespace std;


int main()
{
    int arr[]={1,23,34,45,67};
    int size=sizeof(arr)/sizeof(int);
    int largest=INT_MIN;
    int smallest=INT_MAX;
    int largestidx=-1;
    int smallestidx=-1;
    for(int i=0;i<size;i++)
    {
        if(arr[i]>largest)
        {
            largest=arr[i];
            largestidx=i;
        }

        
        if(arr[i]<smallest)
        {
            smallest=arr[i];
            smallestidx=i;
        }
    }
cout<<" largest number is :"<<largest<<endl;
cout<<" largest number index is :"<<largestidx<<endl;
cout<<" smallest number is :"<<smallest<<endl;
cout<<" smallest number index is :"<<smallestidx<<endl;

}