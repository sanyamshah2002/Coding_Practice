#include<iostream>
using namespace std;
int fact(int x)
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
    cout<<"Enter a positive integer: ";
    cin>>n;
    int ans= fact(n);
    cout<<ans<<endl;
    
}