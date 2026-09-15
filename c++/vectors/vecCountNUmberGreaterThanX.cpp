#include<iostream>
#include<vector>
using namespace std;
int GreaterNumber(vector<int> &arr, int target)
{
    int n=arr.size();
    int count=0;
    for(int i=0;i<n;i++)
    {
      
        
     if(arr[i]>target)
     {
       count++;
     }
        
    }
    return count;
}
int main()
{
vector<int> arr={1,2,3,4,5,6,7};
int target=4;
cout<<GreaterNumber(arr,target);
}