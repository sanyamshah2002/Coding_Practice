#include<iostream>
using namespace std;
int main()
{
    int a,b,c;
    cout<<"enter value of a ,b and c"<<endl;
    cin>>a>>b>>c;

    if(a<b && a<c)
    {
        cout<<a<<"is smaller"<<endl;
    }
    else if(b<a && b<c)
    {
        cout<<b<<"is smaller"<<endl;

    }
    else {
        cout<<c<<"is smaller"<<endl;
    }
}