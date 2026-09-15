#include<bits/stdc++.h>
using namespace std;

int digits(int n)
{
    int count=0;
    while(n!=0)
    {
       n=n/10;
       count++;

  
    }
    return count;

}

int main()
{
int n;
cout<<"enter number of n";
cin>>n;


cout<<digits(n);
}