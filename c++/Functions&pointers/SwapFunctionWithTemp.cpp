#include<iostream>
using namespace std;
void swap(int& a,int& b)
{
int Temp=a;
a=b;
b=Temp;
return ;
}

int main()
{
    int a,b;
    cout<<"Enter a value: ";
    cin>>a;
    cout<<"Enter b value: ";
    cin>>b;

    swap(a,b);
    cout<<"After swapping: a = "<<a<<" and b = "<<b<<endl;
    return 0;

}
