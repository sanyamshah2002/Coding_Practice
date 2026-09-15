#include<iostream>
using namespace std;
int main()
{
    int a;
    cout<<"Enter a number: ";
    cin>>a;
    if (a>=99 && a<=999)
    {
        cout<<"three digit number";

    }
    else{
        cout<<"not a three digit number";
    }
}