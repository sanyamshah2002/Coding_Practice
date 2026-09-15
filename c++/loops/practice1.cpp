#include<iostream>
using namespace std;
int fact(int x)
{
    int product=1;
    for(int i=1;i<=x;i++)
    {
            product*=i;     
               }
            return product;
}
int main()
{
    int n, product=1;
    cout<<"Enter a number: ";
    cin>>n;
    // for (int i=1;i<=n;i++)
    // {
    //     product=product*i;
    //     cout<<"Factorial of "<<i<<" is: "<<product<<endl;
    // }
    //cout<<"Factorial of "<<n<<" is: "<<product<<endl;
    int ans= fact(n);
    cout<<"Factorial of "<<n<<" is: "<<ans<<endl;
    return 0;
 
}