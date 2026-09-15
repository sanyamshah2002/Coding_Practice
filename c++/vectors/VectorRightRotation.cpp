#include<iostream>
#include<vector>
using namespace std;

void reverse(vector<int>&arr,int i,int j)
{
    while(i<j)
    {
        swap(arr[i],arr[j]);
        i++;
        j--;
    }
}
int RightRotation(vector<int>&arr,int k,int n)
{
    k=k%n;
    reverse(arr,0,n-k-1);
    reverse(arr,n-k,n-1);
    reverse(arr,0,n-1);

    
}


int main()
{
    vector<int> arr={1,2,3,4,5,6};
    int n=arr.size();
    int k;
    cout<<"enter the value of k";
    cin>>k;
    
    RightRotation(arr,k,n);
    for(int i=0;i<n;i++)
    {
        cout<<arr[i];
    }
}