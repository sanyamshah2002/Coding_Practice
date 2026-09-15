#include<iostream>
using namespace std;

int main()
{
    // int a=5;
    // int* ptr=&a;
    // cout<<&a;
    // cout<<endl;
    // cout<<ptr;



//pointer to pointer:storing  pointer address to another address;&-value ka address lakr deta hai or *(&a) address ka value

int a=15;
int* ptr=&a;
int** ptr2=&ptr;
cout<<&a<<endl;
cout<<&ptr<<endl;
cout<<ptr2<<endl;
cout<<*(&a);

}