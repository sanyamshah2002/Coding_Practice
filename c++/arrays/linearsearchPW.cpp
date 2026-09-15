#include<iostream>
using namespace std;

void isPresent(int arr[],int size, int x )
{
   bool flag=false;//not present 
   for(int i=0;i<size;i++)
   {
    if(arr[i]==x)
    {
        flag=true;//present
        break;
    }
   
   }
   if(flag==true)
   {
       cout<<x<<" : is present in the array ";
   }
   else{
       cout<<x<<": is not present in the array";
   }
}

int main()
{
    int x;
    cout<<"enter the number you want to search";
    cin>>x;
    
    int arr[]={1,2,3,4,5,6,7,8,9,10};
    int size= sizeof(arr)/sizeof(int);

    isPresent(arr,size,x);

}