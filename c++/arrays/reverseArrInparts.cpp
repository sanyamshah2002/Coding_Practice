#include<bits/stdc++.h>
using namespace std;
void reverseInParts(int arr[],int i,int j)
{
  while(i<j)
  {
    swap(arr[i],arr[j]);
    i++;
    j--;
  }
}

int main()
{
int arr[]={1,2,3,4,5,6,7};
int size=sizeof(arr)/sizeof(int);

reverseInParts(arr,1,4);
for (int i=0;i<size;i++)
{
    cout<<arr[i];
}
 



}