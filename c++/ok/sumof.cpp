#include<iostream>
using namespace std;
int main()
{
    int num[]={23,34,45,65};
    int size=sizeof(num)/sizeof(int);
    int sum=0;
    for(int i=0;i<size;i++)
    {
        sum+=num[i];
    }
    cout<<"sum of the array is :"<<sum<<" ";
}