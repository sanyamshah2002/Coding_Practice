#include<iostream>
using namespace std;
int main()
{
    int arrA[]={1,2,3,45,67,8,7};
    int size=sizeof(arrA)/sizeof(int);
    int arrB[size];

    for(int i=0;i<size;i++)
    {
        int j=size-1-i;
        arrB[i]=arrA[j];
    }
    for(int i=0;i<size;i++)
    {
    //cout<<arrA[i]<<" ";
    cout<<arrB[i]<<" ";
    }
}