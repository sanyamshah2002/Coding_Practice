#include<bits/stdc++.h>
using namespace std;
void isduplicate(int arr[],int size)
{
    bool flag=false;
    for(int i=0;i<size;i++)
    {
        for(int j=i+1;j<size;j++)
        {
        if(arr[i]==arr[j])
        {
          flag=true;
        }
        }
    }
    if(flag==true)
    {
        cout<<"duplicate is present";

    }
    else{
        cout<<"duplicate is not present";
    }
    return ;
}
int main()
{
    int arr[]={1,2,3,2,4,5};
    int size=sizeof(arr)/sizeof(int);
    isduplicate(arr,size);


}