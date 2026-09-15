#include<iostream>
#include<vector>
using namespace std;
int ProductOFarr(vector<int>& arr)
{
int size=arr.size();
int product=1;


    for(int i=0;i<size;i++)
    {
        product=product*arr[i];
    }
    return product ;
}



int main()
{
vector<int> arr ={1,2,3,};
 cout<<ProductOFarr(arr);
}