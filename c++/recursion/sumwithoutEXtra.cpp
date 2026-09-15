#include<iostream>
using namespace std;
int summ(int n)
{
    if(n==0)
    {
        return 0;
    }
    return n+summ(n-1);
}
int main()
{
    int n;
    cout<<"enter value on n"<<endl;
    cin>>n;
    cout<<summ(n);
}