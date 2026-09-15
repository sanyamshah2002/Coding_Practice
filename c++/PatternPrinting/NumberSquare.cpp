#include<iostream>
using namespace std;
int main()
{
    int n,m;
    //cout<<"enter number of rows"<<endl;
    //cin>>m;
    cout<<"enter number of columns "<<endl;
    cin>>n;

    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=n;j++)
        {   
            cout<<j<<" "   ;
        }
        cout<<endl;
    }
}