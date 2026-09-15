//right rotation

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
void rotate(int arr[],int size,int k)
{
   
  k=k%size;
  
  reverse(arr,0,size-k-1);
  reverse(arr,size-k,size-1);
  reverse(arr,0,size-1);
}


int main()
{
   int  k=2;
    int arr[]={1,2,3,4,5,6,7,8};
    int size=sizeof(arr)/sizeof(int);

rotate(arr,size,k);
    for(int i=0;i<size;i++)
    {
        cout<<arr[i]<<" " ;
    }


}