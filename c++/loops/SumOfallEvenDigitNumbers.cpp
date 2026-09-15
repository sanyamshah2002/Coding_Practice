#include<iostream>
using namespace std;
int main()
{
    int n,sum=0,lastDigit;
    cout<<"enter numbers"<<endl;
    cin>>n;

    while(n!=0)
    {
        lastDigit=n%10;
        if(n%2==0)
        {
            sum=sum+lastDigit;

        }
        n=n/10;
    }
    cout<<sum<<endl;
    return 0;
 

}