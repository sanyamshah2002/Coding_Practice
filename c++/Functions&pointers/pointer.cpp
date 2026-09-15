#include<iostream>
using namespace std;
int main()
{
    int x=3;
    cout<<x<<endl;//print the value of the variable
    cout<<&x<<endl;//print address of the variable
    int* p=&x;//stores the address of the variable
    cout<<p;//stores the address of the container 
   
    cout<<*p<<endl;//prints the value stored in the address pointed by p
    *p=20;
  cout<<*p; //it change the 

}