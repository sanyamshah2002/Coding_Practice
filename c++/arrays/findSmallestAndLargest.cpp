#include<iostream>
using namespace std;

int main(){
    int nums[]={5,15,22,1,-15,24};
    int size=6;
    int smallestidx=-1;
    int largestidx=-1;

    int smallest=INT16_MAX;
    int largest=(INT16_MIN);
    for(int i=0;i<size;i++)
    {
        if(nums[i]<smallest)
        {
            smallest =nums[i];
            smallestidx=i;       
         }
         if(nums[i]>largest)
         {
            largest=nums[i];
            largestidx=i;
         }
    }
    cout<<"smallest number is :"<<smallest<<endl;
    cout<<"index of smallest number  is: "<<smallestidx<<" ";
cout<<endl;
    cout<<"largest number is :"<<largest<<endl;
    cout<<"index no. of largest number is: "<<largestidx;
    return 0;
}