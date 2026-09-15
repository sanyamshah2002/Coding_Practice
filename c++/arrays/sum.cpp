#include<bits/stdc++.h>
using namespace std;

int sum(int arr[],int size){
    int sum=0;
    for(int i=0;i<size;i++)
    {
        sum+=arr[i];
    }
    return sum;

}
int main()
{
int SumArr[]={1,2,3,4,5};
int size=sizeof(SumArr)/sizeof(int);
int result= sum(SumArr,size);
 cout<<"sum of array is :"<<result<<endl;
}