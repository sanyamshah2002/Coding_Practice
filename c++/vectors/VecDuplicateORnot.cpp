#include<iostream>
#include<vector>
using namespace std;
int DuplicateOrNot(vector<int>& arr)
{
    int n=arr.size();
    for(int i=0;i<n;i++)
    {
        for(int j=i+1;j<n;j++)
        {
            if(arr[i]==arr[j])
            {
             return true;//duplicate is present;
            }
        }
    }
    return false;
    
    
}

int main()
{
    vector<int> arr={1,2,3,4,5,6,7};

    if(DuplicateOrNot(arr))
    {
        cout<<" duplicate is present";
    }
    else{
        cout<<"duplicate is not present";
    }

}