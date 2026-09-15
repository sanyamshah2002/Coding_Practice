#include<bits/stdc++.h>
using namespace std;
int  Largest(int arr[],int size)
{
    int max=INT_MIN;
    int smax=INT_MIN;
    for(int i=0;i<size;i++)
    {
      if(max<arr[i])
      {
        max=arr[i];
      }

    }

    for(int i=0;i<size;i++)
    {
        if(smax<arr[i] && arr[i]!=max)
        {
            smax=arr[i];

        }
    }
    return smax;
}

int main()
{
int arr[]={1,23,34,456,645,56,345};
int size=sizeof(arr)/sizeof(int);

cout<<Largest(arr,size);


}