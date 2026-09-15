#include<bits/stdc++.h>
using namespace std;

int factorial(int x)
{
    int product=1;
    for(int i=1;i<=x;i++)
    {
          product=product*i;
    }
    return product;
}

int main()
{
    int n,r;
    cout<<"enter value of n";
    cin>>n;
    cout<<"enter valuu of r";
    cin>>r;

    int a=factorial(n);
    int b=factorial(r);
    int c=factorial(n-r);
    cout<<a/(b*c);

    
    

}