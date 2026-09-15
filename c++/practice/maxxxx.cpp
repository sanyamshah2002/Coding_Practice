#include<iostream>
using namespace std;
int main()
{
    int arr[]={1,2,45,4,5,6,7,8,9,19};
    int n=sizeof(arr)/sizeof(int);
    int mx=INT_FAST16_MIN;
    
    for(int i=0;i<n;i++)
    {
        mx=max(mx,arr[i]);
    }
    cout<<mx;
}