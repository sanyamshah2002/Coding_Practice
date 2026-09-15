#include<iostream>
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
    int n;
    cout<<"Enter a number: ";
    cin>>n;
    int r;
    cout<<"Enter number: " ;
    cin>>r;
    int a=factorial (n);
    int b=factorial(r);
    int c=factorial(n-r);
    cout<<a/(b*c);
    

    
}
