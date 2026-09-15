#include<iostream>
using namespace std;
int main()
{
    int n, sum=0;
    cout<<"Enter a number: ";
    cin>>n;

    for(int i=1; i<n; i++)
    {
cout<<i<<endl;
sum=sum+i;
    }
     cout<<sum<<endl;
    if(sum%2==0)
    {
        cout<<"The sum is even."<<endl;
    }
    else{
        cout<<"The sum is odd."<<endl;
    }
   
}