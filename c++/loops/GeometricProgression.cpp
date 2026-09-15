#include<bits/stdc++.h>
using namespace std;
int main()
{
    //1,2,4,8,16,32... up to n;
    //3,12,48,192,768.... upto n;
    int n;
    cout<<"enter the value ";
    cin>>n;
int a=3;
    for(int i=1;i<=n;i++)
    {
    cout<< a<<" ";
    a*=4;

    }
}

