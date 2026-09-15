//gp = 3,12 , 48 upto n term

#include<iostream>
using namespace std;
int main()
{
    int n,a;

    cout<<"enter n";
    cin>>n;
    
    cout<<"enter first term(a)";
    cin>>a;

    for(int i=1;i<n;i++)
    {
        cout<<a<<endl;
        a=a*4;
    }



}