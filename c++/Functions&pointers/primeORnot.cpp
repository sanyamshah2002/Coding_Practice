#include<bits/stdc++.h>
using namespace std;

void print(int n)
{
    int count=0;
    for(int i=1;i<=n;i++)

    {
       if(n%i==0)
       {
        count++;
       }
    }
        if(count==2)
        {
            cout<<n<<": is prime"<<endl;
        }
        else
        {
            cout<<n<<": is not a prime";
        }
    }

int main()
{
int n;
cout<<"enter:";
cin>>n;

print(n);
}