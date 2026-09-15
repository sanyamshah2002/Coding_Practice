//print all prime numbers between 2 given numbers.
#include<iostream>
#include<math.h> 
using namespace std;

bool isPrime(int x)
{
    for(int i=2; i<=sqrt(x);i++)
    {
        if(x%i==0)
        {
        return false;
        }
    }
    return true;
    
}
int main()
{
    int a,b;
    cout<<"enter the starting and ending number";
    cin>>a>>b;

    for (int i=a;i<=b;i++)
    {
        if(isPrime(i))
        {
            cout<<i<<endl;
        }
    }
}