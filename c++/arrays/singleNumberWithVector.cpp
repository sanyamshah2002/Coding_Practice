#include<iostream>
#include<vector>
using namespace std;

    int singleNumber(vector<int>& arr)
{
          int ans=0;   
          for(int i: arr)
           {
           ans^=i;
           }
           return ans;
}
 
int main()
{
     vector<int> arr={1,2,2,1,3};
     int result=singleNumber(arr);
     cout<<result<<" ";
     
}

