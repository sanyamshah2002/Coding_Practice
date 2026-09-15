#include<iostream>
using namespace std;
int PrimeOrNot(int n)
{
bool flag=false;
for (int i=2;i<n/2;i++)
{
    if(n%i==0)
    {
        return false;
    }
}
return true;
}

int main()
{
int n;
cout<<"enter value of n";
cin>>n;

if(PrimeOrNot(n))
{
    cout<<n<<"is prime";

}
else
{
    cout<<n<<"not a prime";
}
}