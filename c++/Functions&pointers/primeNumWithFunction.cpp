#include<iostream>
using namespace std;
void prime(int x)
{
    int count=0;
    for(int i=1; i<=x; i++)
    {
        if(x%i==0)
        {
            count++;
        }
    }

    if(count==2)
    {
        cout<<x<<" is a prime number";
    }
    else{
        cout<<x<<" is not a prime number";
    }
}
int main()
{
    int n;
    cout<<"enter number";
    cin>>n;

    prime(n);
}