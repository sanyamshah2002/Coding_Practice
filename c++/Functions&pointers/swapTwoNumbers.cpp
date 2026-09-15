#include<iostream>
using namespace std;
int main()
{
    int a,b,temp;
    cout<<"enter a";
    cin>>a;
    cout<<"enter b";
    cin>>b;
    temp=a;
    a=b;
    b=temp;
    cout<<"after swapping a="<<a<<" and b="<<b;
    return 0;
    
 
}