#include<iostream>
using namespace std;
void isprime(int n)
{
    int flag=false;
    for(int i=2;i<=n/2;i++)

    {
        if(n%i==0)
        {
            flag=true;
            break;
        }

        
    }

    if(n==1)
    {
        cout<<n<<" is neither prime nor composite";
    }
    else if (flag==false)
    {
       cout<<n<<" is  a prime number";
    }
    else{
       cout<<n<<" is a composite  number";
        
    }
    return;
 
}

int main()
{

int n;
cout<<"enter number";
cin>>n;

isprime(n);
}