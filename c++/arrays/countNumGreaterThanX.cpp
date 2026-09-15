#include<bits/stdc++.h>
using namespace std;
int main()
{
    int arr[]={1,23,34,455,56,67,78};
    int size=sizeof(arr)/sizeof(int);

    int target;
    int count=0;
    cout<<"enter the target";
    cin>>target;
for(int i=0;i<size;i++)
{
    if(arr[i]>  target)
    {
        count++;
    }

}
cout<<"number of element grater then target is :"<<count;
}