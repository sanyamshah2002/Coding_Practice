#include<iostream>
using namespace std;
int main()
{
    int a,b;
    cout<<"Enter two numbers: ";
    cin>>a>>b;
    a=a+b;
    b=a-b;
    a=a-b;
    
cout<<"after swapping a"<<a<<"and b"<<b<<endl;
}