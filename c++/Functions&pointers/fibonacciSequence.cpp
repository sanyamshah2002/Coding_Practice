#include<iostream>
using namespace std;
void fib(int n)
{
    int term1=0;
    int term2=1;
   int  NextTerm;
   for(int i=1;i<=n;i++)
   {
    cout<<term1<<endl;
    NextTerm=term1+term2;
    term1=term2;
    term2=NextTerm;

   }
   return;
}

int main()
{
    int n;
    cout<<"enter number";
    cin>>n;
    fib(n);

}