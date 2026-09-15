#include<bits/stdc++.h>
using namespace std;
void ReverseArray(int arr[],int size)
{
    int i=0;
    int j =size-1;
    while(i<=j)
    {
        swap(arr[i],arr[j]);
         i++;
         j--;
    }
    return;
}

int main()
{
    int arr[]={1,2,3,4,5,6,7,8,9};
    int size=sizeof(arr)/sizeof(int);

    ReverseArray(arr,size);

    for(int i=0;i<size;i++)
    {
        cout<<arr[i]<<" ";
    }
    cout<<endl;


}