#include<iostream>
using namespace std;
void good(int n)
{
    if(n==0) return ;

    cout<<"good morning"<<endl;
    good(n-1);
}
   
int main()
{
    int n;
    //print good morning n number of times  where n is user input....
    cout<<"enter number"<<endl;
    cin>>n;

    good(n);
}