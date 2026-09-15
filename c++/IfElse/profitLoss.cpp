#include<iostream>
using namespace std;
int main()
{
    int sp,cp;
    cout<<"enter cost price"<<endl;
    cin>>cp;
    cout <<"enter selling price"<<endl;
    cin>>sp;
    if(sp>cp)
    {
        cout<<"profit";
    }
    else if(sp<cp)
    {
        cout<<"loss";
    }
    else{
        cout<<"no profit or loss";
    }
}