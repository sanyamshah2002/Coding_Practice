#include<iostream>
using namespace std;


int main()
{
    int numbers ,lastDigit,sum=0;
    cout<<"enter numbers"<<endl;
    cin>>numbers;

    while(numbers!=0)
    {
        lastDigit=numbers%10;

        numbers=numbers/10;
        sum=sum+lastDigit;


    }
    cout<<sum<<endl;


}