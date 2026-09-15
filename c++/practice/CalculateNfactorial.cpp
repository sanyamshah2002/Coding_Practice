//calculate n factorials............................
#include<bits/stdc++.h>
using namespace std;
int factorial(int n){
    int product=1;
    for (int i=1;i<=n;i++)
    {
        product=product*i;
    }
    return product;

}

int main()
{
int n;
cout<<"enter number of n";
cin>>n;
cout<<factorial(n);

}