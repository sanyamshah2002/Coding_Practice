#include<bits/stdc++.h>
using namespace std;
bool isprime(int num)
{
    int count=0;

    for(int i=1;i<=num;i++)
    {
        if(num%i==0 )
        {
           count++    ;
        }
        
    }
    if(count==2)
        {
           return true;        
        }
         return false;
}

    void primeupto(int n)
    {
        for(int i=1;i<=n;i++)
        {
            if(isprime(i))
            {
                cout<<i<<" ";
            }
        }
              cout<<endl;

    }


int main()
{
    int num;
    cout<<"enter number ";
    cin>>num;
if(isprime(num))
{
    cout<<num<<" : is a prime"<<endl;
}
else
    cout<<num<<" : is not a prime"<<endl;

    cout<<"prime number upto "<<num <<"are:";
    primeupto(num);
}
