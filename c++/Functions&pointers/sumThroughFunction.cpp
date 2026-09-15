#include<iostream>
using namespace std;
int sum(int a,int b)
{
    return a+b;
}
int main()

{
    int a,b ;
    cout<<"enter number of a"<<endl;
    cin>>a;
    cout<<"enter number of b"<<endl;
    cin>>b;
    cout<<"sum is :"<<a<<"+"<<b <<"is:"; 
    cout<<sum(a,b);
    

}