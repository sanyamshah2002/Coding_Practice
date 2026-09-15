#include<iostream>
using namespace std;   

long long  fact(int x){
long long  product=1;
for(int i=1;i<=x;i++)
{
    product*=i;
}
return product;
}

int main()
{
    int num[]={2,4};
    int size=sizeof(num)/sizeof(int);
    int sum=0;
    //int product[sum];
    for(int i=0;i<size;i++)
    {
        sum+=num[i];
    }
    cout<<"sum of the array is :"<<sum<<" ";
long long factorialSum=fact(sum);
cout<<"factorial of sum is:"<<fact(sum)<<endl;
}