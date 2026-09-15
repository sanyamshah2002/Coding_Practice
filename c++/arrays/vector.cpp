#include<bits/stdc++.h>
using namespace std;
//vectors are dynamic array in c++;
int main()
{
    int n;
    cout<<"enter number of array";
    cin>>n;
    

    vector<int> arr(n);
    for(int i=0;i<n;i++)
    {
      cin>>arr[i];
    }

   for(int i=0;i<n;i++)
   {
    cout<<arr[i]<<" ";
   }
   }