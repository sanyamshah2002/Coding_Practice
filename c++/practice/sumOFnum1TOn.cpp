//sum of numbers 1 to n....
#include<bits/stdc++.h>
using namespace std;

int sum(int n)
{
    int sum=0;
    for (int i=1;i<=n;i++)
    {
      sum+=i;
    }
    return sum;
}

int main(){


int n;
cout<<"number of n";
cin>>n;
cout<<sum(n);
}