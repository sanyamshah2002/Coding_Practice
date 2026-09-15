#include<iostream>
using namespace std;
int main()
{
    int a;
    cout<<"enter value of a"<<endl;
    cin>>a;
    if ((a%3==0 or a%5==0) and (a%15!=0))
    {
        cout<<"divisible by 3 or 5 but not divisible by 15";
    }
  else{

    cout<<"not divisible by 3 or 5 but  divisible by 15";
}
}