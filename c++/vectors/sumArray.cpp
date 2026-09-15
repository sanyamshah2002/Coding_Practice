#include<iostream>
#include<vector>
using namespace std;
 int SumArray(vector<int>& arr)
 {
    int n=arr.size();
    int sum=0;
    for(int i=0;i<n;i++)
    {
        sum=sum+arr[i];
    }
    return sum;
 }


int main()
{
    vector<int> arr={1,2,3,4,5,6};
    cout<<SumArray(arr);
    
}