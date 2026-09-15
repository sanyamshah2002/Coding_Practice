#include<iostream>
using namespace std;
int power(int a,int b)
{
  if(a==0 && b==0)
  {
    cout<<" not define"<<endl;
    return -100;
  }
  if(a==0)
  {
    return 0;
  }
    int p=1;
    for(int i=1;i<=b;i++)
    {
      p=p*a;
    }
    return p;
}
int main()
{
   int a,b;
   cout<<"enter value of a and b" <<endl;
   cin>>a>>b;
   cout<<power(a,b);
}