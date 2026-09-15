#include<iostream>
using namespace std;
void fib(int n)
{
    int term1=0;
    int term2=1;
    int nextterm;
    for (int i=1;i<=n;i++)
    {
        cout<<term1<<endl;
      nextterm =term1+term2;
      term1=term2;
      term2=nextterm;
    }
    return;
}
int main()
{
    int n;
    cout<<"enter number "<<endl;
    cin>>n;
    fib(n);
}