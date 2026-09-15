#include<iostream>
using namespace std;
int main()
{
    int n,product=1;
    cout<<"enter number for factorial"<<endl;
    cin>>n;
    for (int i=1;i<=n;i++)
    {
    //     product=1;
    //    for(int j=1;j<=i;j++)
    //    {
          product*=i;
    //    }
        //cout<<"factorial of "<<i <<" is :"<< product<<endl;
     cout<<product<<"of"<<endl;   
    }
     
    return 0;
}