#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cout<<"enter the table you want:";
    cin>>n;
    cout<<"table of "<<n <<"is :"<<endl;
    for(int i=1;i<=10;i++)
    {
       cout<< n <<"X" <<i <<"="  << n*i<<endl;
    }
}