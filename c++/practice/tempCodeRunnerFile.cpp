#include<iostream>
using namespace std;
int main()
{
    int target;
    cout<<"enter number";
    cin>>target;
    int arr[]={10,20,30,40,50,60,70,80,90,100};
    int n=sizeof(arr)/sizeof(int);

    bool flag=false;
    for(int i=0;i<n;i++)
    {
        if(target==arr[i])
        {
         flag=true;
        }
        
    }

    if(flag==true)
    {
        cout<< target<<"found";

    }
    else{
        cout<<target<<"not found";
    }
}