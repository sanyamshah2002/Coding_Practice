#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cout<<"enter number :";
    cin>>n;
bool flag=true;// for prime;
    for(int i=2;i<=n/2;i++)
    {
        if(n%i==0)
        {
          flag=false;
          break;
        }
    }
    if(n==1)
    {
        cout<<"neather prime nor composite";
    }
    else if(flag ==true)
    {
        cout<<n<<"is a prime number";

    }
    else{
        cout<<n<<"is  a composite number ";
    }
}