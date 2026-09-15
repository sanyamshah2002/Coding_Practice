//sum 1 to n
#include<iostream>
using namespace std;
void SumTo(int sum,int n)
{
    if(n==0)
    {
        cout<<sum<<endl;
        return;
    }
    SumTo(sum+n,n-1);
}
int main()
{
    int n;
    cout<<"enter value of n";
    cin>>n;

    SumTo(0,n);
}