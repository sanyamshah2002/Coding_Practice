#include<iostream>
using namespace std;
int main()
{
    int n1,n2;
    char op;
    cout<<"enter n1"<<endl;
    cin>>n1;
    cout<<"enter operator"<<endl;
    cin>>op;
    cout<<"enter n2"<<endl;
    cin>>n2;
    

    
    if (op== '+')
    {
        cout<<n1+n2<<endl;
    }
    if (op== '-')
    {
        cout<<n1-n2<<endl;
    }
    if (op== '*')
    {
        cout<<n1*n2<<endl;
    }
    if (op=='/')
    {
        cout<<n1/n2<<endl;
    }
}