#include<iostream>
using namespace std;
void calculator(int a, int b)
{
int addition = a +b;
int subtraction = a-b;
int multiplication = a*b;
int division= a/b;
int modulas = a % b;

cout<<"addition of: "<<addition<<endl;
cout<<"subtraction of: "<<subtraction<<endl;
cout<<"multiplication of: "<<multiplication<<endl;
cout<<"division of: "<<division<<endl;
cout<<"modulus of: "<<modulas<<endl;
 }


int main()
{

    int a,b;
    cout<<"enter a and b"<<endl;
    cin>>a>>b;

    calculator(a,b);
    return 0;

}
