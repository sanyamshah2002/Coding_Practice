#include<iostream>
#include<vector>
using namespace std;
int smallestNum(vector<int>& arr)
{
    int smallest=INT16_MAX;
    int n=arr.size();
    for(int i=0;i<n;i++)
    {
        if(arr[i]<smallest)
        {
            smallest=arr[i];
        }
    }return smallest;
}
int largestNum(vector<int>&arr)
{
     int largest=INT16_MIN;
     int Slargest=INT16_MIN;


    int n=arr.size();
    for(int i=0;i<n;i++)
    {
        if(arr[i]>largest)
        {
            largest=arr[i];
        }
        

}
for(int i=0;i<n;i++)
    {
        if(Slargest<arr[i]  && arr[i] !=largest)
        {
            Slargest=arr[i];
        }
    }
    return  Slargest;
}

int main(){

 vector<int > arr={1,2,3,4,5,6,7,8,9,10,11};
 
 cout<<"smallest number in the array is :"<<smallestNum(arr);
 cout<<endl;
 cout<<"largest number in the array is :"<<largestNum(arr);

}