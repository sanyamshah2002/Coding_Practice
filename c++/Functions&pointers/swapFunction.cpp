#include<iostream>
using namespace std;
void swap(int& a,int& b)
{
    a=a+b;
    b=a-b;
    a=a-b;
    //cout<<"after swaping a"<<a<<"and b"<<b<<endl;
}
int main()
{
    int a,b;
    cout<<"Enter two numbers: ";
    cin>>a>>b;
     cout<<a<<"  "<<b<<endl;

    swap(a,b);
     cout<<a<<"  "<<b<<endl;

}