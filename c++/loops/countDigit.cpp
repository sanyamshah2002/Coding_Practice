#include<iostream>
using namespace std;

int main()
{
    int count=0;
    int n;
    cout<<"enter number";
    cin>>n;
    while(n!=0)
    {
      int lastdigit=n%10;
      n=n/10;
      count++;
    }
    cout<<count;
}