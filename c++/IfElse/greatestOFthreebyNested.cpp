#include<iostream>
using namespace std;
int main()
{
    int a,b,c;
    cout<<"enter number of a,b and c"<<endl;
    cin>>a>>b>>c;

   //a>b , b>c c<a
   if(a>b)
   {
    if (a>c)
    {
        cout<<a<<"is greater"<<endl;
    }
    else{
        cout<<c<<"is greater"<<endl;
    }
    
   }
   else{
    if(b>c)
    {
     cout<<b<<"is greater"<<endl;
    }
    else
    {
        cout <<c<<"is greaterl"<<endl;
    }
   }

}
