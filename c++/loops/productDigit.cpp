#include<iostream>
using namespace std;


int main()
{
    int numbers ,lastDigit,product=1;
    cout<<"enter numbers"<<endl;
    cin>>numbers;

    while(numbers!=0)
    {
        lastDigit=numbers%10;
        numbers=numbers/10;
        product=product*lastDigit;
        

    }
    cout<<product<<endl;


}